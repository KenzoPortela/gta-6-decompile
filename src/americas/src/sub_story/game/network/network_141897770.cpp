#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008cd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a2310.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/peds/peds_140216c50.h"
#include "americas/src/sub_story/game/network/network_14025cfe0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/network/network_140301390.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14032c340.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/audio/audio_140450900.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/system/system_14047ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404b6af0.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/streaming/streaming_1404bf860.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/network/network_1404e0d90.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/scene/scene_14066fab0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_1406d2d80.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/network/network_140743a70.h"
#include "americas/src/sub_story/game/scene/scene_140762580.h"
#include "americas/src/sub_story/game/physics/physics_140772390.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/renderer/renderer_1409384c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409cd730.h"
#include "americas/src/sub_story/game/physics/physics_1409e87f0.h"
#include "americas/src/sub_story/game/peds/peds_140a04100.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/peds/peds_140bb3770.h"
#include "americas/src/sub_story/game/network/network_140bc5c60.h"
#include "americas/src/sub_story/game/physics/physics_140c01bd0.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/network/network_140cad320.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad340.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c470.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c490.h"
#include "americas/src/sub_story/game/peds/peds_140fc9ff0.h"
#include "americas/src/sub_story/game/peds/peds_140fca020.h"
#include "americas/src/sub_story/game/peds/peds_140fca460.h"
#include "americas/src/sub_story/game/scene/scene_1410105f0.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/physics/physics_14114d220.h"
#include "americas/src/sub_story/game/network/network_1411d04f0.h"
#include "americas/src/sub_story/game/network/network_14120dee0.h"
#include "americas/src/sub_story/game/system/system_141234fa0.h"
#include "americas/src/sub_story/game/audio/audio_1412af1d0.h"
#include "americas/src/sub_story/game/scene/scene_14132fa10.h"
#include "americas/src/sub_story/game/vfx/vfx_14134bf30.h"
#include "americas/src/sub_story/game/renderer/renderer_141400930.h"
#include "americas/src/sub_story/game/network/network_1414996b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414dd630.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"
#include "americas/src/sub_story/game/audio/audio_141549da0.h"
#include "americas/src/sub_story/game/audio/audio_14161db30.h"
#include "americas/src/sub_story/game/audio/audio_14161dbe0.h"
#include "americas/src/sub_story/game/task/ai_14162c060.h"
#include "americas/src/sub_story/game/peds/peds_141657570.h"
#include "americas/src/sub_story/game/renderer/renderer_141777370.h"
#include "americas/src/sub_story/game/network/network_14179f0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14184e4f0.h"
#include "americas/src/sub_story/game/text/text_14189bf60.h"
#include "americas/src/sub_story/game/audio/audio_1418d08e0.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/network/network_141a4d9e0.h"
#include "americas/src/sub_story/game/peds/peds_141d8bee0.h"
#include "americas/src/sub_story/game/physics/physics_142a777e0.h"
#include "americas/src/sub_story/game/script/script_142b1d680.h"
#include "americas/src/sub_story/game/task/ai_142d0e090.h"
#include "americas/src/sub_story/game/peds/peds_1430c0ff0.h"
#include "americas/src/sub_story/game/animation/animation_143158db0.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14373f040.h"
#include "americas/src/sub_story/game/audio/audio_1437814f0.h"
#include "americas/src/sub_story/game/system/system_143789ca0.h"
#include "americas/src/sub_story/game/vfx/vfx_1437a33a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1437a33b0.h"
#include "americas/src/sub_story/game/peds/peds_1437a34a0.h"
#include "americas/src/sub_story/game/network/network_1441d44c0.h"
#include "americas/src/sub_story/game/network/network_1441d6070.h"
#include "americas/src/sub_story/game/task/ai_14439d140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144e62890.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/network/network_144f136c0.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/system/system_1450976b0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1570.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"
#include "americas/src/sub_story/game/network/network_1451c4210.h"
#include "americas/src/sub_story/game/system/system_145220bc0.h"
#include "americas/src/sub_story/game/network/network_1453be990.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d1d80.h"
#include "americas/src/sub_story/game/system/system_1454e39d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1455bac70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/stats/stats_1457d2110.h"
#include "americas/src/sub_story/game/stats/stats_1457d2130.h"
#include "americas/src/sub_story/game/stats/stats_1457d21a0.h"
#include "americas/src/sub_story/game/stats/stats_1457d22d0.h"
#include "americas/src/sub_story/game/system/system_145826fc0.h"
#include "americas/src/sub_story/game/weapons/weapons_145b6e3e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6e460.h"
#include "americas/src/sub_story/game/renderer/renderer_145bcf1a0.h"
#include "americas/src/sub_story/game/audio/audio_145caf5c0.h"
#include "americas/src/sub_story/game/peds/peds_145ef3fb0.h"
#include "americas/src/sub_story/game/network/network_145f05120.h"
#include "americas/src/sub_story/game/network/network_145f05190.h"
#include "americas/src/sub_story/game/network/network_145f053a0.h"

int32_t sub_141897770(uint64_t a1, void *a2, void *a3, struct s_141897790_0 *a4)
{
    return sub_141897790(a4, a1, a2, ((uint64_t)(a3)));
}

int32_t sub_141897790(struct s_141897790_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    struct s_141897790_32 *v1, *v2;
    bool v3, v15;
    uint32_t v4, v5, v10, v11, v12, v13, v14, v16, v17;
    uint64_t v6, v7, v8, v9;
    uint32_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_40;
    uint64_t local_38;

    v1 = (struct s_141897790_32 *)sub_141898770(0, 472);
    if (v1 == NULL) {
        sub_141897a40(0);
        sub_141897a40(0);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
        v2 = NULL;
        v1 = NULL;
    } else {
        ((struct class_1465b58d0 *)((struct class_1465b58d0 *)v1))->ctor();
        sub_141897a90(((struct class_1465b5bc0 *)(v1)));
        sub_141897a80(((struct s_140201750_32 *)(v1)));
        sub_141897a40(0);
        sub_141897a40(0);
        v3 = a1 == NULL;
        if (__builtin_expect(!!(v3 || a1->f0x0_32 != 1), 1)) {
            if ((uint8_t)sub_1418988a0(((struct s_1404b6af0_0 *)(v1)), a2, a3, a4) == 0) {
                v4 = v1->f0x110_32;
                v5 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 7))(v1);
                VCALL(v1, 8)(v1,   &v6);
                local_40 = v4;
                local_48 = v5;
                local_50 = 51;
                local_58 = 0xc61dc9c3;
                v7 = 4;
                v8 = 1656;
                a4 = v5;
            } else {
                if ((uint8_t)sub_141898960(v1, a1) != 0) {
                    local_38 = 0;
                    sub_141897a40(0);
                    local_38 = (uint64_t)v1;
                    sub_141897a80(((struct s_140201750_32 *)(v1)));
                    v9 = sub_141897aa0(&local_38, 0);
                    a4 = (uint32_t)v9;
                    sub_141897a40(((struct s_140201750_32 *)(v1)));
                    if ((uint8_t)v9 == 0) {
                        sub_141898a30(v1, ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
                        v2 = NULL;
                        goto L_b15;
                    }
                    v2 = v1;
                    v1 = NULL;
                    goto L_b15;
                }
                v10 = v1->f0x110_32;
                v11 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 7))(v1);
                VCALL(v1, 8)(v1,   &v6);
                local_40 = v10;
                local_48 = v11;
                local_50 = 51;
                local_58 = 0xcef5b52f;
                v7 = 4;
                v8 = 1657;
                a4 = v11;
            }
            sub_1402675a0(v6, v7, __noarg, v8, local_58, local_50);
            if (v3) goto L_b13;
        } else {
            v12 = v1->f0x110_32;
            v13 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 7))(v1);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(v1, 8)(v1), 4, __noarg, 1653, 0xb4896040, 51, v13, v12);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
            a4 = v13;
        }
        if (__builtin_expect(!!(a1->f0x0_32 != 2), 0)) {
            a1->f0x0_32 = 1;
            a1->f0x4_32 = 0xffffffff;
            v14 = atomic_cas32((uint64_t)a1, 1, 2);
            v15 = v14 == 1;
            v16 = v15 ? 1 : (uint64_t)v14;
            if (v14 != 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v16);
            }
        }
    L_b13:
        sub_1457d1ec0(((struct s_1400554e0_0 *)(VCALL(v1, 8)(v1))), 1, 1347, 0x95d970ee);
        sub_141898a30(v1, ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
        v2 = NULL;
    }
L_b15:
    sub_141897a40(((struct s_140201750_32 *)(v1)));
    v17 = (a4 & 0xffffffffffffff00) | (uint8_t)(v2 != NULL);
    sub_141897a40(((struct s_140201750_32 *)(v2)));
    return v17;
}

void sub_141897a40(struct s_141897a70_0 *a1)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        if ((uint8_t)sub_141897a70(a1) != 0) {
            sub_141897ac0(((struct s_141897ac0_0 *)(a1))); return;
        }
    }
    return;
}

int8_t sub_141897a70(struct s_141897a70_0 *a1)
{
    return atomic_add32((uint64_t)&a1->f0x114_32, 0xffffffff) == 1;
}

void sub_141897a80(struct s_141897a80_0 *a1)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&a1->f0x114_32, 1);
    return;
}

void sub_141897a90(struct s_141897a90_0 *a1)
{
    a1->f0x11c_8 = a1->f0x11c_8 | 4;
    return;
}

int32_t sub_141897aa0(void *a1, uint8_t a2)
{
    return sub_141897ab0(((struct s_141897f70_1 *)(*(uint64_u *)a1)), a2);
}

int32_t sub_141897ab0(struct s_141897f70_1 *a1, uint8_t a2)
{
    return sub_141897f70(0, a1, a2);
}

uint64_t sub_141897ac0(struct s_141897ac0_0 *a1)
{
    uint32_t v1, v4, v6, v9, v11;
    uint64_t v2, v5, v7, v10, v12;
    struct s_141897ac0_32 *v3;
    struct s_141897ac0_33 *v8;
    uint8_t v13;
    void *v14;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a46d78)));
    sub_1441d4590(a1);
    sub_141a4d9e0(((struct class_14654bc50 *)(a1)));
    if ((uint8_t)sub_1453be990(a1->f0x11e_8) != 0) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 2164, 0xc985856c);
        v1 = a1->f0x110_32;
        v2 = VCALL(a1, 6)(a1);
        local_40 = v1;
        local_48 = v2;
        sub_1402675a0(((uint64_t)(&g_146dd5b28)), 4, __noarg, 2166, 0x5cc4857d, 56);
    }
    v3 = (struct s_141897ac0_32 *)sub_141d8bee0(a1->f0x110_32);
    if (v3 != NULL) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 2170, 0xf66ec491);
        v4 = v3->f0x110_32;
        v5 = VCALL(v3, 6)(v3);
        v6 = a1->f0x110_32;
        v7 = VCALL(a1, 6)(a1);
        local_30 = v4;
        local_38 = v5;
        local_40 = v6;
        local_48 = v7;
        sub_1402675a0(((uint64_t)(&g_146dd5b28)), 4, __noarg, 2172, 0x197bf1ac, 0x3838);
    }
    v8 = (struct s_141897ac0_33 *)sub_1441d4660(a1->f0xf0_64);
    if (v8 != NULL) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 2176, 0xf66ec491);
        v9 = v8->f0x110_32;
        v10 = VCALL(v8, 6)(v8);
        v11 = a1->f0x110_32;
        v12 = VCALL(a1, 6)(a1);
        local_30 = v9;
        local_38 = v10;
        local_40 = v11;
        local_48 = v12;
        sub_1402675a0(((uint64_t)(&g_146dd5b28)), 4, __noarg, 2178, 0x197bf1ac, 0x3838);
    }
    v13 = a1->f0x11c_16;
    if ((v13 & 4) == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a46d78)))));
    }
    if ((v13 & 8) != 0) {
        v14 = (void *)VCALL(a1, 15)(a1);
    } else {
        v14 = *(ptr_u *)&g_149a46d28;
    }
    VCALL(a1, 14)(a1);
    VCALL(a1, 0)(a1, 0);
    if (v14 == NULL) {
        sub_1402675a0(((uint64_t)(&g_146dd5b28)), 1, __noarg, 2200, 0x7d768ea4, 0);
    } else {
        sub_140093420(v14, ((uint64_t)(a1)));
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a46d78)))));
}

struct class_1465b58d0 *class_1465b58d0::ctor()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 328;
    this->vt = ((struct class_1465b58d0_vtbl *)((void *)&g_14654d990));
    this->f0x140_64 = (uint64_t)"pH";
    ((struct class_14654d990 *)((struct class_14654d990 *)this))->ctor(v1);
    this->vt = ((struct class_1465b58d0_vtbl *)((void *)&g_14654d990));
    this->f0x140_64 = (uint64_t)"pH";
    ((struct class_1465b58a0 *)((struct class_1465b58a0 *)v1))->ctor();
    this->vt = ((struct class_1465b58d0_vtbl *)((void *)&g_1465b58d0));
    this->f0x140_64 = (uint64_t)"pH";
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 424)));
    return this;
}

struct class_14654d990 *class_14654d990::ctor(void *a2)
{
    ((struct class_14654d4a0 *)((struct class_14654d4a0 *)this))->ctor();
    this->vt = ((struct class_14654d990_vtbl *)((void *)&g_14654d990));
    this->f0x128_64 = 0;
    this->f0x130_32 = 0;
    this->f0x138_64 = (uint64_t)a2;
    return this;
}

struct class_14654d4a0 *class_14654d4a0::ctor()
{
    ((struct class_14655d9a0 *)((struct class_14655d9a0 *)this))->ctor();
    this->vt = ((struct class_14654d4a0_vtbl *)((void *)&g_14654d4a0));
    this->f0x120_32 = *(uint32_u *)&g_149a46e00;
    ((struct class_14655d9a0 *)(this))->sub_141897e30(64);
    return this;
}

void class_14655d9a0::sub_141897e30(uint8_t a2)
{
    this->f0x11c_8 = this->f0x11c_8 | a2;
    return;
}

struct class_14655d9a0 *class_14655d9a0::ctor()
{
    uint32_t v1, v2;

    this->vt = ((struct class_14655d9a0_vtbl *)((void *)&g_14655d9a0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    this->f0x38_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    this->f0x58_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    this->f0x78_64 = (uint64_t)this;
    this->f0x80_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 136) = 0;
    this->f0x98_64 = (uint64_t)this;
    this->f0xa0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 168) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 200) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 232) = v256(0, 0, 0, 0);
    this->f0x108_64 = 0xffffffffffffffff;
    v1 = atomic_add32((uint64_t)&g_149a43b40, 1);
    v2 = v1 + 1;
    this->f0x110_32 = v2;
    this->f0x114_64 = 0;
    this->f0x11c_32 = 0xff0000;
    return this;
}

struct class_1465b58a0 *class_1465b58a0::ctor()
{
    this->vt = ((struct class_1465b58a0_vtbl *)((void *)&g_1465b58a0));
    ((struct class_1465b5890 *)((struct class_1465b5890 *)((uint64_t)this + 8)))->ctor();
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    this->f0x48_64 = 127;
    this->f0x40_64 = 0xffffffff00000000;
    this->f0x50_32 = 0;
    this->f0x5c_32 = 1000;
    return this;
}

struct class_1465b5890 *class_1465b5890::ctor()
{
    this->vt = ((struct class_1465b5890_vtbl *)((void *)&g_1465b5890));
    this->f0x8_8 = 0;
    this->f0x10_64 = 0;
    return this;
}

int32_t sub_141897f70(uint64_t a1, struct s_141897f70_1 *a2, uint8_t a3)
{
    uint64_t v1, v2, v3, v4, v6, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v27, v28, v29, v30, v31, v32, v34, v35, v36, v37, v38, v39, v41, v42, v43, v45, v46, v47,
        v52, v56, v62, v64, v66, v68, v72, v73, v75, v76, v81, v88, v89, v91, v92, v93, v94, v95, v96,
        v97;
    uint32_t v5, v8, v10, v33, v48, v50;
    int16_t v7;
    uint8_t v9, v26;
    void *v40, *v44, *v58, *v59, *v83, *v84;
    struct s_141897f70_1 *v49, *v51, *v53, *v55, *v57, *v60, *v61, *v63, *v65, *v67, *v69, *v70, *v71,
        *v74, *v77, *v78, *v80, *v82, *v85, *v86, *v87, *v90;
    struct s_141897f70_32 *v54;
    struct s_141897f70_34 *v79;
    uint64_t local_48;
    uint32_t local_40;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a46d78)));
    if (a2 == NULL) {
        sub_1402675a0(((uint64_t)(&g_146dd5b28)), 4, __noarg, 1678, 0x5e16b3f0, 0);
        v1 = (uint64_t)&g_146dd5b28;
        v2 = 1;
        v3 = 1678;
        v4 = 0xb9fcbe75;
        sub_1457d1ec0(((struct s_1400554e0_0 *)(v1)), v2, v3, v4);
    } else if (*(uint8_t *)&g_149a46daa == 0) {
        v5 = a2->f0x110_32;
        v6 = VCALL(a2, 6)(a2);
        local_40 = v5;
        local_48 = v6;
        sub_1402675a0(((uint64_t)(&g_146dd5b28)), 4, __noarg, 1681, 0xcab6d4ec, 56);
    } else {
        v7 = *(uint16_u *)&g_149a46da8;
        if (v7 == 0xffff) {
            v8 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a46d78)));
            return v8;
        }
        v9 = a2->f0x11c_16;
        if ((uint8_t)sub_1455bac70(v9, (uint8_t)v7) != 0) {
            v8 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a46d78)));
            return v8;
        }
        v10 = a2->f0x110_32;
        if (__builtin_expect(!!((v9 & 2) != 0), 0)) {
            v11 = VCALL(a2, 6)(a2, v7);
            local_40 = v10;
            local_48 = v11;
            sub_1402675a0(((uint64_t)(&g_146dd5b28)), 4, __noarg, 1684, 0x64c4a44f, 56);
            v12 = (uint64_t)&g_146dd5b28;
            v13 = 1;
            v14 = 1684;
            v15 = 0x39205994;
            sub_1457d1ec0(((struct s_1400554e0_0 *)(v12)), v13, v14, v15);
        } else if (sub_141d8bee0(v10) != 0) {
            v16 = VCALL(a2, 6)(a2);
            local_40 = v10;
            local_48 = v16;
            sub_1402675a0(((uint64_t)(&g_146dd5b28)), 4, __noarg, 1685, 0x5645de8b, 56);
            v17 = (uint64_t)&g_146dd5b28;
            v18 = 1;
            v19 = 1685;
            v20 = 0xd9a72dee;
            sub_1457d1ec0(((struct s_1400554e0_0 *)(v17)), v18, v19, v20);
        } else if (sub_1441d4660(a2->f0xf0_64) != 0) {
            v21 = VCALL(a2, 6)(a2);
            local_40 = v10;
            local_48 = v21;
            sub_1402675a0(((uint64_t)(&g_146dd5b28)), 4, __noarg, 1686, 0x6a62e17f, 56);
            v22 = (uint64_t)&g_146dd5b28;
            v23 = 1;
            v24 = 1686;
            v25 = 0x1920689;
            sub_1457d1ec0(((struct s_1400554e0_0 *)(v22)), v23, v24, v25);
        } else {
            v26 = a2->f0x11e_8;
            if (__builtin_expect(!!((uint8_t)sub_144e62890(v26) != 0), 0)) {
                v27 = VCALL(a2, 6)(a2);
                local_40 = v10;
                local_48 = v27;
                sub_1402675a0(((uint64_t)(&g_146dd5b28)), 4, __noarg, 1687, 0x263b6556, 56);
                v28 = (uint64_t)&g_146dd5b28;
                v29 = 1;
                v30 = 1687;
                v31 = 0x2ebe67f5;
                sub_1457d1ec0(((struct s_1400554e0_0 *)(v28)), v29, v30, v31);
            } else {
                if (__builtin_expect(!!((uint8_t)sub_1453be990(v26) != 0), 1)) {
                    if (__builtin_expect(!!(a3 == 3), 0)) {
                        v32 = ((uint64_t)(sub_145826fc0(((uint64_t)(a2)))));
                        a2->f0x100_64 = v32;
                        if (__builtin_expect(!!(v32 == 0), 0)) {
                            v33 = a2->f0x110_32;
                            v34 = VCALL(a2, 6)(a2);
                            local_40 = v33;
                            local_48 = v34;
                            sub_1402675a0(((uint64_t)(&g_146dd5b28)), 4, __noarg, 1693, 0x80099738, 56);
                            v35 = (uint64_t)&g_146dd5b28;
                            v36 = 1;
                            v37 = 1693;
                            v38 = 0xfab02c96;
                            sub_1457d1ec0(((struct s_1400554e0_0 *)(v35)), v36, v37, v38);
                            v8 = 0;
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a46d78)));
                            return v8;
                        }
                    }
                    if (__builtin_expect(!!(a1 != 0), 0)) {
                        sub_145bcf1a0(a1, ((struct s_145bcf1c0_2 *)(a2)));
                    } else {
                        v39 = sub_1404e0d90(a3);
                        v40 = ((char *)((void *)a2)) + 136;
                        v41 = (uint64_t)(uint32_t)v39 * 88;
                        v42 = v41 + (uint64_t)g_149a46b70;
                        v43 = v41 + (uint64_t)g_149a46b78;
                        v44 = *(ptr_u *)v43;
                        if (__builtin_expect(!!(v44 == NULL), 0)) {
                            *(ptr_u *)v43 = v40;
                            *(ptr_u *)v42 = v40;
                            v45 = v41 + (uint64_t)g_149a46b80;
                            *(uint64_u *)v45 = *(uint64_u *)v45 + 1;
                        } else {
                            a2->f0x90_64 = *(uint64_u *)v43;
                            *(ptr_u *)v44 = v40;
                            *(ptr_u *)v43 = v40;
                            if (__builtin_expect(!!(*(uint64_u *)v42 != 0), 1)) {
                                v46 = v41 + (uint64_t)g_149a46b80;
                                *(uint64_u *)v46 = *(uint64_u *)v46 + 1;
                            } else {
                                *(ptr_u *)v42 = v40;
                                v47 = v41 + (uint64_t)g_149a46b80;
                                *(uint64_u *)v47 = *(uint64_u *)v47 + 1;
                            }
                        }
                    }
                    v48 = a2->f0x110_32;
                    v49 = ((struct s_141897f70_1 *)(*(ptr_u *)&g_149a46d30));
                    if (v49 != NULL) {
                        for (;;) {
                            v50 = v49->f0x20_32;
                            if (__builtin_expect(!!(v48 < v50), 1)) {
                                v51 = (struct s_141897f70_1 *)v49->f0x10_64;
                                if (__builtin_expect(!!(v51 != NULL), 0)) {
                                    v49 = v51;
                                    goto continue_b24;
                                }
                                v49->f0x10_64 = (uint64_t)a2;
                            } else {
                                if (v48 <= v50) goto L_b61;
                                v52 = v49->f0x8_64;
                                v53 = (struct s_141897f70_1 *)(v52 & 0xfffffffffffffffe);
                                if (v53 != NULL) {
                                    v49 = v53;
                                    goto continue_b24;
                                }
                                v49->f0x8_64 = v52 | (uint64_t)a2;
                            }
                            a2->f0x18_64 = (uint64_t)v49;
                            goto L_b33;
                        continue_b24:
                            if (v49 == NULL) goto L_b61;
                        }
                    }
                    *(ptr_u *)&g_149a46d30 = a2;
                L_b33:
                    a2->f0x8_8 = a2->f0x8_8 | 1;
                    v54 = ((struct s_140003a10_33 *)(*(ptr_u *)&g_149a46d30));
                    if ((void *)v54 != a2) {
                        v55 = (struct s_141897f70_1 *)a2->f0x18_64;
                        v56 = v55->f0x8_64;
                        if (((uint8_t)v56 & 1) != 0) {
                            v57 = a2;
                            v58 = ((char *)((void *)v55)) + 8;
                            v59 = ((char *)((void *)a2)) + 24;
                            for (;;) {
                                v60 = (struct s_141897f70_1 *)v55->f0x18_64;
                                v61 = (struct s_141897f70_1 *)v60->f0x10_64;
                                if (__builtin_expect(!!(v55 == v61), 0)) {
                                    v61 = (struct s_141897f70_1 *)(v60->f0x8_64 & 0xfffffffffffffffe);
                                    if (__builtin_expect(!!(v61 == NULL || (v61->f0x8_8 & 1) == 0), 0)) {
                                        v62 = v56 & 0xfffffffffffffffe;
                                        if ((uint64_t)v57 != v62) {
                                            v63 = v55;
                                            v55 = v57;
                                        } else {
                                            sub_145f053b0(((struct class_14654bc50 *)(v55)));
                                            v63 = (struct s_141897f70_1 *)v55->f0x18_64;
                                            v62 = v63->f0x8_64 & 0xfffffffffffffffe;
                                            v57 = v55;
                                        }
                                        v63->f0x8_64 = v62;
                                        v64 = *(uint64_u *)(v55->f0x18_64 + 24) + 8;
                                        *(uint64_u *)v64 = *(uint64_u *)v64 | 1;
                                        sub_145f05420(((struct class_14654bc50 *)(*(uint64_u *)(v55->f0x18_64 + 24))));
                                        goto L_b48;
                                    }
                                } else if (v61 == NULL || (v61->f0x8_8 & 1) == 0) {
                                    if (__builtin_expect(!!((uint64_t)v57 == v55->f0x10_64), 0)) {
                                        sub_145f05420(((struct class_14654bc50 *)(v55)));
                                        v65 = (struct s_141897f70_1 *)v55->f0x18_64;
                                        v56 = v65->f0x8_64;
                                        v57 = v55;
                                        v55 = v65;
                                    }
                                    v55->f0x8_64 = v56 & 0xfffffffffffffffe;
                                    v66 = *(uint64_u *)(v57->f0x18_64 + 24) + 8;
                                    *(uint64_u *)v66 = *(uint64_u *)v66 | 1;
                                    v67 = ((struct s_141897f70_1 *)(*(ptr_u *)(v57->f0x18_64 + 24)));
                                    v68 = v67->f0x8_64;
                                    v69 = (struct s_141897f70_1 *)(v68 & 0xfffffffffffffffe);
                                    v67->f0x8_64 = ((uint32_t)v68 & 1) | v69->f0x10_64;
                                    v70 = (struct s_141897f70_1 *)v69->f0x10_64;
                                    if (__builtin_expect(!!(v70 != NULL), 0)) {
                                        v70->f0x18_64 = (uint64_t)v67;
                                    }
                                    v71 = (struct s_141897f70_1 *)v67->f0x18_64;
                                    v69->f0x18_64 = (uint64_t)v71;
                                    if (*(uint64_u *)&g_149a46d30 == (uint64_t)v67) {
                                        *(ptr_u *)&g_149a46d30 = v69;
                                    } else if (v71->f0x10_64 == (uint64_t)v67) {
                                        v71->f0x10_64 = (uint64_t)v69;
                                    } else {
                                        v71->f0x8_64 = ((uint32_t)v71->f0x8_64 & 1) | (uint64_t)v69;
                                    }
                                    v69->f0x10_64 = (uint64_t)v67;
                                    v67->f0x18_64 = (uint64_t)v69;
                                    goto L_b48;
                                }
                                *(uint64_u *)v58 = v56 & 0xfffffffffffffffe;
                                v61->f0x8_8 = v61->f0x8_8 & 0xfe;
                                v72 = *(uint64_u *)(*(uint64_u *)v59 + 24) + 8;
                                *(uint64_u *)v72 = *(uint64_u *)v72 | 1;
                                v57 = ((struct s_141897f70_1 *)(*(ptr_u *)(*(uint64_u *)v59 + 24)));
                            L_b48:
                                v54 = ((struct s_140003a10_33 *)(*(ptr_u *)&g_149a46d30));
                                if ((void *)v57 == v54) break;
                                v55 = (struct s_141897f70_1 *)v57->f0x18_64;
                                v56 = v55->f0x8_64;
                                if (((uint8_t)v56 & 1) == 0) break;
                                v58 = ((char *)((void *)v55)) + 8;
                                v59 = ((char *)((void *)v57)) + 24;
                            }
                        }
                    }
                    v54->f0x8_8 = v54->f0x8_8 & 0xfe;
                    a2->f0x20_32 = v48;
                    *(uint64_u *)&g_149a46d38 = *(uint64_u *)&g_149a46d38 + 1;
                L_b61:
                    v73 = a2->f0xf0_64;
                    if (v73 != 0) {
                        v74 = ((struct s_141897f70_1 *)(*(ptr_u *)&g_149a46d48));
                        if (v74 != NULL) {
                            for (;;) {
                                v75 = v74->f0x40_64;
                                if (v73 >= v75) {
                                    if (v73 <= v75) goto L_b93;
                                    v76 = v74->f0x28_64;
                                    v77 = (struct s_141897f70_1 *)(v76 & 0xfffffffffffffffe);
                                    if (v77 != NULL) {
                                        v74 = v77;
                                        goto continue_b68;
                                    }
                                    v74->f0x28_64 = v76 | (uint64_t)a2;
                                } else {
                                    v78 = (struct s_141897f70_1 *)v74->f0x30_64;
                                    if (v78 != NULL) {
                                        v74 = v78;
                                        goto continue_b68;
                                    }
                                    v74->f0x30_64 = (uint64_t)a2;
                                }
                                a2->f0x38_64 = (uint64_t)v74;
                                goto L_b73;
                            continue_b68:
                                if (v74 == NULL) goto L_b93;
                            }
                        }
                        *(ptr_u *)&g_149a46d48 = a2;
                    L_b73:
                        a2->f0x28_8 = a2->f0x28_8 | 1;
                        v79 = ((struct s_1400778c0_32 *)(*(ptr_u *)&g_149a46d48));
                        if ((void *)v79 != a2) {
                            v80 = (struct s_141897f70_1 *)a2->f0x38_64;
                            v81 = v80->f0x28_64;
                            v82 = a2;
                            v83 = ((char *)((void *)v80)) + 40;
                            v84 = ((char *)((void *)a2)) + 56;
                            while (((uint8_t)v81 & 1) != 0) {
                                v85 = (struct s_141897f70_1 *)v80->f0x38_64;
                                v86 = (struct s_141897f70_1 *)v85->f0x30_64;
                                if (__builtin_expect(!!(v80 != v86), 0)) {
                                    if (v86 == NULL || (v86->f0x28_8 & 1) == 0) {
                                        if ((uint64_t)v82 != v80->f0x30_64) {
                                            v87 = v80;
                                            v80 = v82;
                                        } else {
                                            sub_145f05190(v80);
                                            v87 = (struct s_141897f70_1 *)v80->f0x38_64;
                                            v81 = v87->f0x28_64;
                                            v82 = v80;
                                        }
                                        v87->f0x28_64 = v81 & 0xfffffffffffffffe;
                                        v88 = *(uint64_u *)(v80->f0x38_64 + 56) + 40;
                                        *(uint64_u *)v88 = *(uint64_u *)v88 | 1;
                                        sub_145f05120(((struct s_141897f70_1 *)(*(uint64_u *)(v80->f0x38_64 + 56))));
                                        goto L_b90;
                                    }
                                } else {
                                    v86 = (struct s_141897f70_1 *)(v85->f0x28_64 & 0xfffffffffffffffe);
                                    if (v86 == NULL || (v86->f0x28_8 & 1) == 0) {
                                        v89 = v81 & 0xfffffffffffffffe;
                                        if ((uint64_t)v82 != v89) {
                                            v90 = v80;
                                            v80 = v82;
                                        } else {
                                            sub_145f05120(v80);
                                            v90 = (struct s_141897f70_1 *)v80->f0x38_64;
                                            v89 = v90->f0x28_64 & 0xfffffffffffffffe;
                                            v82 = v80;
                                        }
                                        v90->f0x28_64 = v89;
                                        v91 = *(uint64_u *)(v80->f0x38_64 + 56) + 40;
                                        *(uint64_u *)v91 = *(uint64_u *)v91 | 1;
                                        sub_145f05190(((struct s_141897f70_1 *)(*(uint64_u *)(v80->f0x38_64 + 56))));
                                        goto L_b90;
                                    }
                                }
                                *(uint64_u *)v83 = v81 & 0xfffffffffffffffe;
                                v86->f0x28_8 = v86->f0x28_8 & 0xfe;
                                v92 = *(uint64_u *)(*(uint64_u *)v84 + 56) + 40;
                                *(uint64_u *)v92 = *(uint64_u *)v92 | 1;
                                v82 = ((struct s_141897f70_1 *)(*(ptr_u *)(*(uint64_u *)v84 + 56)));
                            L_b90:
                                v79 = ((struct s_1400778c0_32 *)(*(ptr_u *)&g_149a46d48));
                                if ((void *)v82 == v79) break;
                                v80 = (struct s_141897f70_1 *)v82->f0x38_64;
                                v81 = v80->f0x28_64;
                                v83 = ((char *)((void *)v80)) + 40;
                                v84 = ((char *)((void *)v82)) + 56;
                            }
                        }
                        v79->f0x28_8 = v79->f0x28_8 & 0xfe;
                        a2->f0x40_64 = a2->f0xf0_64;
                        *(uint64_u *)&g_149a46d50 = *(uint64_u *)&g_149a46d50 + 1;
                    }
                L_b93:
                    a2->f0x108_64 = a1;
                    a2->f0x11f_8 = a3;
                    a2->f0x11c_8 = (a2->f0x11c_8 & 0xfc) | 2;
                    sub_141897a80(((struct s_140201750_32 *)(a2)));
                    v8 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                    if (a3 != 4) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a46d78)));
                        return v8;
                    }
                    sub_1441e0fa0();
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a46d78)));
                    return v8;
                }
                v93 = VCALL(a2, 6)(a2);
                local_40 = v10;
                local_48 = v93;
                sub_1402675a0(((uint64_t)(&g_146dd5b28)), 4, __noarg, 1688, 0x54c9310b, 56);
                v94 = (uint64_t)&g_146dd5b28;
                v95 = 1;
                v96 = 1688;
                v97 = 0x7f82ad3b;
                sub_1457d1ec0(((struct s_1400554e0_0 *)(v94)), v95, v96, v97);
            }
        }
    }
    v8 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a46d78)));
    return v8;
}

void *sub_141898770(struct s_141898770_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v6, v9, v10;
    struct class_146187d60 *v5;
    void *v7;
    struct class_146187d60 *v8;
    uint32_t local_28;
    uint32_t local_20;

    if (*(uint8_t *)&g_149a46daa != 1) {
        v1 = (uint64_t)&g_146dd5b28;
        v2 = 1;
        v3 = 2218;
        v4 = 0xf6e06fa6;
        sub_1457d1ec0(((struct s_1400554e0_0 *)(v1)), v2, v3, v4);
        return NULL;
    }
    v5 = ((struct class_146187d60 *)(*(ptr_u *)&g_149a46d28));
    if (v5 == NULL) {
        v1 = (uint64_t)&g_146dd5b28;
        v2 = 1;
        v3 = 2218;
        v4 = 0xf6e06fa6;
        sub_1457d1ec0(((struct s_1400554e0_0 *)(v1)), v2, v3, v4);
        return NULL;
    }
    if (*(uint16_u *)&g_149a46da8 != 0) {
        return NULL;
    }
    v6 = a2;
    if (a1 == NULL) {
        v7 = (void *)sub_144fac3c0(((struct class_1461ecb50 *)(v5)), v6, 0);
        if (v7 != NULL) {
            return v7;
        }
        v8 = ((struct class_146187d60 *)(*(ptr_u *)&g_149a46d28));
        v9 = v8->vt->vf14__purecall(v8);
        local_28 = a2;
        local_20 = v9;
        sub_1402675a0(((uint64_t)(&g_146dd5b28)), 4, __noarg, 2230, 0xe543bc62, 51);
        v1 = (uint64_t)&g_146dd5b28;
        v2 = 1;
        v3 = 2230;
    } else {
        v7 = (void *)sub_144fac3c0(((struct class_1461ecb50 *)(a1)), v6, 0);
        if (v7 != NULL) {
            return v7;
        }
        v10 = VCALL(a1, 14)(a1);
        local_28 = a2;
        local_20 = v10;
        sub_1402675a0(((uint64_t)(&g_146dd5b28)), 4, __noarg, 2225, 0x2841681d, 51);
        v1 = (uint64_t)&g_146dd5b28;
        v2 = 1;
        v3 = 2225;
    }
    v4 = 0xb9fcbe75;
    sub_1457d1ec0(((struct s_1400554e0_0 *)(v1)), v2, v3, v4);
    return NULL;
}

int8_t sub_1418988a0(struct s_1418988a0_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v6;
    void *v5;

    if (__builtin_expect(!!((uint8_t)sub_144f136c0(a3) != 0), 0)) {
        v1 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
        v2 = 1;
        v3 = 169;
        v4 = 0x9d484d7;
    } else if (a4 == 0) {
        v1 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
        v2 = 1;
        v3 = 170;
        v4 = 0xe050d631;
    } else {
        v5 = ((char *)((void *)a1)) + 424;
        sub_140cad340(((struct s_1408a0000_0 *)(v5)), a2);
        v6 = sub_1411d04f0(((struct s_1408a0000_0 *)(v5)), a3);
        if (__builtin_expect(!!((uint8_t)v6 != 0), 1)) {
            a1->f0x1d0_64 = a4;
            return 1;
        }
        v1 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
        v2 = 1;
        v3 = 174;
        v4 = 0x34ee2fc4;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return 0;
}

int8_t sub_141898960(struct s_141898960_0 *a1, struct s_141898960_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v4;
    bool v3;
    uint32_t local_28;

    v1 = sub_1453be990(a1->f0x11e_8);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 179, 0xdac954c9);
        v1 = (uint32_t)v1;
        if (a2 != NULL) {
            a2->f0x0_32 = 1;
            a2->f0x4_32 = 0xffffffff;
            v2 = atomic_cas32((uint64_t)a2, 1, 2);
            v3 = v2 == 1;
            v4 = v3 ? 1 : (uint64_t)v2;
            if (!v3) {
                local_28 = v4;
                sub_1402675a0(((uint64_t)(&g_146dd5b58)), 1, __noarg, 133, 0x2ac1ef23, 3);
            }
        }
    } else {
        a1->f0x11c_8 = a1->f0x11c_8 & 0xfe;
        a1->f0xf0_64 = (uint64_t)a2;
        a1->f0x11e_8 = 0;
        if (a2 != NULL) {
            a2->f0x4_32 = 0;
            a2->f0x0_32 = 1;
        }
    }
    return (uint8_t)v1 ^ 1;
}

void sub_141898a30(struct s_141898a30_0 *a1, struct s_141898a30_1 *a2, uint64_t a3)
{
    uint32_t v1, v2, v4;
    bool v3;
    uint32_t local_18;

    if (a2 != NULL) {
        v1 = a2->f0x0_32;
        if (v1 != 2) {
            if (__builtin_expect(!!(v1 != 1), 0)) {
                a2->f0x4_32 = 0xffffffff;
                (void)(atomic_xchg32((uint64_t)a2, 2));
            } else {
                a2->f0x4_32 = 0xffffffff;
                v2 = atomic_cas32((uint64_t)a2, 1, 2);
                v3 = v2 == 1;
                v4 = v3 ? 1 : (uint64_t)v2;
                if (!v3) {
                    local_18 = v4;
                    sub_1402675a0(((uint64_t)(&g_146dd5b58)), 1, __noarg, 133, 0x2ac1ef23, 3);
                }
            }
        }
    }
    if (a1 != NULL) {
        if ((uint8_t)sub_1453be990(a1->f0x11e_8) != 0) {
            a1->f0x11e_8 = 4;
            a1->f0xf0_64 = 0;
        }
    }
    return;
}

int8_t sub_141898ad0(void)
{
    uint64_t v1;

    v1 = sub_140450920();
    return ((uint8_t)v1 ^ 1) & *(uint8_t *)&g_1474f6b04;
}

struct class_1465e3100 *class_1465e3100::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 64);
    }
    return this;
}

void class_1465e3100::dtor()
{
    this->vt = ((struct class_1465e3100_vtbl *)((void *)&g_1465e3100));
    ((struct class_1465e1ef0 *)((struct class_1465e1ef0 *)this))->ctor_2(); return;
}

int32_t sub_141898b30(struct s_141898b30_0 *a1)
{
    uint32_t v1;

    v1 = (uint32_t)sub_141898b50(a1->f0x44_32) + 304;
    return v1;
}

int32_t sub_141898b50(uint32_t a1)
{
    return a1 * 48;
}

int32_t sub_141898b60(struct s_141898bc0_0 *a1, void *a2, uint16_t a3, struct s_140f6c490_2 *a4)
{
    uint64_t v1;
    struct s_141898b60_32 *v2, *v3;
    uint64_t local_30;
    uint128_t local_28;

    v1 = sub_141898bc0(a1, &local_30, a3, a4);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = (struct s_141898b60_32 *)local_30;
        v3 = (struct s_141898b60_32 *)v2->f0x0_64;
        sub_14114d220(((struct s_14114d230_0 *)(&local_28)), ((void *)((int8_t)v2->f0xf_8 < 0 ? (uint64_t)v2 : (v3 != NULL ? (uint64_t)v3 : (uint64_t)&g_14678d1bb))));
        *(uint128_u *)a2 = local_28;
        v1 = (uint32_t)v1;
    }
    return v1;
}

int8_t sub_141898bc0(struct s_141898bc0_0 *a1, void *a2, uint16_t a3, struct s_140f6c490_2 *a4)
{
    uint64_t v1, v2, v3;

    v1 = sub_140f6c490(a1, a3, a4);
    if ((uint8_t)sub_140f6c470(a1, (uint16_t)v1) != 0) {
        v2 = (uint32_t)(uint16_t)v1 << 4;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 8) + v2 + 12) == 0), 0)) {
            v3 = ((uint64_t)*(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 8) + v2 + 8) << 4) + *(uint64_u *)(a1->f0x8_64 + 24);
            *(uint64_u *)a2 = v3;
            return 1;
        }
    }
    return 0;
}

uint64_t class_1465cfd10::vf6()
{
    uint64_t rdx;
    struct s_141898c30_32 *v1;
    uint64_t v2;

    v1 = (struct s_141898c30_32 *)this->vt->vf11(this, rdx);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 == 0), 1)) {
        sub_141898ce0(((struct s_14132fa60_0 *)(this)));
        v1 = (struct s_141898c30_32 *)sub_140de5e80(((struct s_140214df0_32 *)(this->f0x10_64)), this->f0x38_32);
        if (__builtin_expect(!!(v1 != NULL), 1)) {
            sub_141657c90(((struct s_141657c90_0 *)(v1)), ((struct class_14647ba30 *)(this)));
            v2 = this->vt->vf12(this);
            if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
                v1->f0x558_8 = 1;
                v1 = (struct s_141898c30_32 *)v2;
            } else {
                v1 = (struct s_141898c30_32 *)v2;
            }
        }
    }
    return (uint64_t)v1;
}

int32_t class_1465cfd10::vf12()
{
    uint64_t rdx;
    uint64_t v1, v2;
    struct s_141898c90_32 *v3;

    v1 = this->f0x30_64;
    v2 = this->vt->vf11(this, rdx);
    if (v1 == 0) {
        if ((uint8_t)v2 == 0) {
            v3 = (struct s_141898c90_32 *)this->f0x40_64;
            return ((uint64_t)v3 & 0xffffffffffffff00) | v3->f0x15_8;
        }
    } else if ((uint8_t)v2 == 0) {
        return sub_14134bf30(*(uint32_u *)(this->f0x30_64 + 56), (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)(this->f0x40_64 + 21));
    }
    return 0;
}

void sub_141898ce0(struct s_141898ce0_0 *a1)
{
    uint64_t v1, v4, v9, v10, v17, v18, v23, v26, v29, v49, v55, v60, v61, v62, v66, v71, v72;
    int32_t v2, v19, v20;
    void *v3, *v8, *v12, *v13, *v14, *v16, *v21, *v27, *v35, *v39, *v42, *v50, *v54, *v70;
    struct s_141898ce0_32 *v5;
    struct s_141898ce0_33 *v6;
    uint32_t v7, v11, v15, v24, v25, v28, v30, v31, v32, v33, v34, v37, v38, v41, v43, v44, v45, v46,
        v47, v48, v52, v53, v56, v57, v58, v59, v64, v65, v67, v69;
    int64_t v22;
    uint128_t v36, v40, v51, v63;
    uint8_t v68;
    uint8_t local_6c[4];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;

    v1 = ((uint64_t)(sub_141503230(((struct s_140214df0_32 *)(a1->f0x10_64)), a1->f0x38_32)));
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x20_32;
    if (v2 >= 1) {
        v3 = (void *)a1->f0x18_64;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_141898ce0_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
            if (v5 != NULL) break;
            v4 = v4 + 1;
            if ((uint64_t)v2 == v4) goto L_b33;
        }
        do {
            v6 = (struct s_141898ce0_33 *)v5->f0x8_64;
            if (v6 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6, 0x62a60362)   == 0) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6, 0xf6b29a99)   != 0) {
                        v7 = a1->f0xa4_32;
                        if (v7 != 0) {
                            v8 = (void *)a1->f0xa8_64;
                            v9 = (uint64_t)v7 << 3;
                            v10 = 0;
                            while (*(uint64_u *)(((char *)(v8)) + v10) != (uint64_t)v6) {
                                v10 = v10 + 8;
                                if (v9 == v10) goto L_b26;
                            }
                            VCALL(v6, 64)(v6, v1, *(uint32_u *)(a1->f0x40_64 + 100));
                        }
                    }
                } else {
                    v11 = v6->f0x1c_32;
                    if (v11 != 0) {
                        v12 = (void *)v6->f0x20_64;
                        v13 = ((char *)(v12)) + ((uint64_t)v11 << 3);
                        do {
                            v14 = *(ptr_u *)v12;
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 1))(v14, 0xf6b29a99)   == 0) goto continue_b17;
                            v15 = a1->f0xa4_32;
                            if (v15 == 0) goto continue_b17;
                            v16 = (void *)a1->f0xa8_64;
                            v17 = (uint64_t)v15 << 3;
                            v18 = 0;
                            while (*(uint64_u *)(((char *)(v16)) + v18) != (uint64_t)v14) {
                                v18 = v18 + 8;
                                if (v17 == v18) goto continue_b17;
                            }
                            VCALL(v14, 64)(v14, v1, *(uint32_u *)(a1->f0x40_64 + 100));
                        continue_b17:
                            v12 = ((char *)(v12)) + 8;
                        } while (v12 != v13);
                    }
                }
            }
        L_b26:
            v5 = (struct s_141898ce0_32 *)v5->f0x10_64;
            if (v5 != NULL) continue;
            v19 = a1->f0x20_32;
            v20 = v4 + 1;
            if (v20 >= v19) continue;
            v21 = (void *)a1->f0x18_64;
            v22 = (int64_t)v20 + 1;
            for (;;) {
                v5 = ((struct s_141898ce0_32 *)(*(ptr_u *)(((char *)(v21)) + (v22 << 3) - 8)));
                if (v5 != NULL) break;
                if (v22 < v19) {
                    v22 = v22 + 1;
                } else {
                    break;
                }
            }
            v4 = v22 - 1;
        } while (v5 != NULL);
    }
L_b33:
    if (a1->f0x74_32 != 0) {
        v23 = 0;
        do {
            sub_1436d7340(((struct s_142ee00f0_0 *)(*(uint64_u *)&g_14a9b3e18)), *(uint32_u *)(a1->f0x78_64 + (v23 << 2)));
            v23 = v23 + 1;
        } while (v23 < a1->f0x74_32);
    }
    a1->f0x74_32 = 0;
    sub_14184e4f0(a1);
    if (a1->f0x4a_8 != 0) {
        v24 = 1;
    } else {
        v24 = a1->f0xd0_32;
    }
    v25 = a1->f0x54_32;
    *(uint32_u *)local_6c = v24;
    if (v25 != 0) {
        local_68 = (uint64_t)a1;
        v26 = 0;
        do {
            v27 = (void *)(v26 * 24 + a1->f0x58_64);
            v28 = (uint32_t)sub_142b1d680(((struct s_14025cfe0_0 *)(v27)));
            sub_14025cfe0(((struct s_14025cfe0_0 *)(v27)));
            sub_140936f40(&local_60);
            sub_140936f20(*(uint64_u *)(local_60 + 48), ((struct s_140b84d70_1 *)(&local_58)), 1);
            v29 = sub_140d8e1c0(&local_58);
            *(uint32_u *)local_6c = (uint32_t)v29 == v28 ? 1 : (uint32_t)(uint8_t)*(uint32_u *)local_6c;
            v30 = *(uint32_u *)&g_149e24d80;
            if (v30 == 0) goto L_b64;
            v31 = v30 - 1;
            v32 = ((v28 >> 16) ^ v28) * 0x85ebca6b;
            v33 = ((v32 >> 13) ^ v32) * 0xc2b2ae35;
            v34 = (v33 >> 16) ^ v33;
            v35 = *(ptr_u *)&g_149e24d88;
            v36 = (uint8_t)v34 & 0x7f;
            v37 = v34 >> 7;
            for (;;) {
                v38 = v37 & v31;
                v39 = ((char *)(v35)) + (uint64_t)v38 * 528;
                v40 = *(uint128_t *)v39;
                v41 = movemask8x16(v_eq8x16(v40, v_shuffle8x16(v36, v36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v41 != 0) {
                    v42 = ((char *)(v39)) + 16;
                    v43 = (uint16_t)v41;
                    do {
                        v44 = ctz32(v43);
                        if (*(uint32_u *)(((char *)(v42)) + (v44 << 5)) != v28) goto continue_141898fa7;
                        v45 = (v38 << 4) | v44;
                        if (v45 == -1) goto L_b64;
                        v46 = v45 >> 4;
                        v47 = v46;
                        v48 = v44 & 0xf;
                        for (;;) {
                            v49 = v46;
                            v50 = ((char *)(v35)) + v49 * 528;
                            v51 = *(uint128_t *)v50;
                            v52 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                            v53 = v52 == 0 ? 16 : ctz32(v52);
                            if (__builtin_expect(!!(v46 != v47), 1)) {
                                if (v53 == 0) break;
                                v54 = ((char *)(v50)) + 16;
                                v55 = 0;
                                while ((v56 = *(uint32_u *)v54, v57 = ((v56 >> 16) ^ v56) * 0x85ebca6b, v58 = ((v57 >> 13) ^ v57) * 0xc2b2ae35, v59 = ((v58 >> 7) ^ (v58 >> 23)) & v31, (v47 < v59 ? v30 : 0) + (v47 - v59) > (v46 < v59 ? v30 : 0) + (v46 - v59))) {
                                    v55 = v55 + 1;
                                    if (v53 == v55) {
                                        v60 = v53;
                                        goto L_b61;
                                    }
                                    v54 = ((char *)(v54)) + 32;
                                }
                                v62 = (uint64_t)v47 * 528 + (uint64_t)v35;
                                v61 = v48;
                                *(uint8_t *)(v61 + v62) = *(uint8_t *)(((char *)(v50)) + v55);
                                *(v256_u *)((v61 << 5) + v62 + 16) = *(v256_u *)v54;
                                v63 = *(uint128_t *)v50;
                                v64 = movemask8x16(v_select8x16(v63, v_neg8x16(v63), v63) & v_ne8x16(v63, 0));
                                v60 = v64 == 0 ? 16 : ctz32(v64);
                            } else {
                                v60 = v53;
                                v55 = v48;
                            }
                            v65 = v60 - 1;
                            if (v65 != (uint32_t)v55) {
                                v66 = (uint32_t)v55;
                                *(uint8_t *)(((char *)(v50)) + v66) = *(uint8_t *)(((char *)(v50)) + v65);
                                *(v256_u *)(((char *)(v50)) + (v66 << 5) + 16) = *(v256_u *)(((char *)(v50)) + ((uint64_t)v65 << 5) + 16);
                                v47 = v49;
                                v48 = v65;
                            } else {
                                v47 = v49;
                                v48 = v55;
                            }
                        L_b61:
                            if ((uint32_t)v60 != 16) break;
                            v46 = (v46 + 1) & v31;
                        }
                        *(uint8_t *)(((char *)(v35)) + (uint64_t)v47 * 528 + v48) = 128;
                        *(uint32_u *)&g_149e24d84 = *(uint32_u *)&g_149e24d84 - 1;
                        goto L_b64;
                    continue_141898fa7:
                        v67 = (v43 - 1) & v43;
                        v43 = v67;
                    } while (v43 != 0);
                }
                if (movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0)) != 0) break;
                v37 = v38 + 1;
            }
        L_b64:
            a1 = (struct s_141898ce0_0 *)local_68;
            v26 = v26 + 1;
        } while (v26 < a1->f0x54_32);
    }
    v68 = *(uint8_t *)local_6c & 1;
    a1->f0x54_32 = 0;
    if (v68 != 0) {
        sub_140936f40(&local_58);
        sub_142a78f40(((struct s_142a78f50_0 *)(local_58)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
    }
    v69 = a1->f0x64_32;
    if (v69 != 0) {
        v70 = (void *)a1->f0x68_64;
        v71 = (uint64_t)v69 << 2;
        v72 = 0;
        do {
            sub_142d0ebb0(((struct s_142d0ea10_0 *)(*(uint64_u *)&g_149aa53b0)), *(uint32_u *)(((char *)(v70)) + v72));
            v72 = v72 + 4;
        } while (v71 != v72);
    }
    a1->f0x64_32 = 0;
    a1->f0xa4_32 = 0;
    return;
}

void class_14659d700::vf3(struct s_1418991d0_1 *a2, struct class_1462e6510 *a3)
{
    uint128_t xmm1;
    uint32_t v1, v3, v7, v8, v13, v21, v22, v23, v25, v26, v28, v33, v40, v41, v42, v48, v49, v54, v61,
        v62, v63;
    struct s_1418991d0_38 *v2;
    void *v4, *v9, *v10, *v17, *v18, *v29, *v30, *v36, *v37, *v50, *v51, *v57, *v58;
    uint64_t v5, v11, v12, v19, v20, v24, v31, v32, v38, v39, v43, v44, v45, v52, v53, v59, v60;
    struct s_1418991d0_39 *v6;
    struct s_1418991d0_40 *v14;
    struct s_1418991d0_33 *v15;
    uint32_t v16, v35, v56;
    struct s_1418991d0_32 *v27;
    struct s_1418991d0_34 *v34;
    float v46, v64;
    struct s_1418991d0_35 *v47;
    struct s_1418991d0_37 *v55;
    uint8_t local_218[424];

    *(uint128_t *)(((char *)((void *)this)) + 16) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    *(uint128_t *)(((char *)((void *)this)) + 32) = *(uint128_t *)(((char *)((void *)a2)) + 48);
    this->f0x3c_32 = a2->f0x40_32;
    v1 = a2->f0x44_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        this->f0x40_32 = v1;
        v2 = (struct s_1418991d0_38 *)sub_144f97130(24);
        v2->f0x10_64 = 0;
        *(uint128_u *)v2 = 0;
        this->f0x30_64 = (uint64_t)v2;
        v2->f0x10_32 = a2->f0x4c_32;
        if (__builtin_expect(!!((uint64_t)a2 + 32 != (uint64_t)v2), 0)) {
            v3 = a2->f0x24_32;
            if (v3 != 0) {
                v4 = (void *)a2->f0x28_64;
                v5 = (uint64_t)v3 << 2;
                sub_1418d8b20(v2, v3);
                memcpy(((void *)(v2->f0x8_64)), v4, v5);
                v2->f0x4_32 = v3;
            }
        }
        v6 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14999f118));
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            xmm1 = __clobbered_xmm1;
            goto L_b2;
        }
        v7 = this->f0x40_32;
        if (__builtin_expect(!!(v7 == 0), 0)) {
            xmm1 = __clobbered_xmm1;
            goto L_b2;
        }
        if (v6->f0x20_8 != 1 || v6->f0x21_8 == 1) {
            v8 = v6->f0x14_32;
            if (__builtin_expect(!!(v8 == 0), 0)) {
                xmm1 = __clobbered_xmm1;
                goto L_b2;
            }
            v9 = (void *)v6->f0x18_64;
            v10 = *(ptr_u *)&g_14ab83ec0;
            v11 = (uint64_t)v8 << 2;
            v12 = 0;
            for (;;) {
                v13 = *(uint32_u *)(((char *)(v9)) + v12);
                v14 = ((struct s_1414dd9d0_33 *)(((char *)(v10)) + v13));
                if (*(uint32_u *)((v13 != 0 ? (uint64_t)v14 : (uint64_t)v13) + 32) == v7) break;
                v12 = v12 + 4;
                if (__builtin_expect(!!(v11 == v12), 1)) {
                    v15 = NULL;
                    xmm1 = __clobbered_xmm1;
                    goto L_b3;
                }
            }
        } else {
            v16 = v6->f0x14_32 - 1;
            if (v16 < 0) {
                v15 = NULL;
                xmm1 = __clobbered_xmm1;
                goto L_b3;
            }
            v17 = (void *)v6->f0x18_64;
            v18 = *(ptr_u *)&g_14ab83ec0;
            v19 = 0;
            v20 = (uint32_t)v16;
            for (;;) {
                v21 = (uint32_t)(v19 + v20) >> 1;
                v22 = *(uint32_u *)(((char *)(v17)) + ((uint64_t)v21 << 2));
                v14 = ((struct s_1414dd9d0_33 *)(((char *)(v18)) + v22));
                v23 = *(uint32_u *)((v22 != 0 ? (uint64_t)v14 : (uint64_t)v22) + 32);
                if (v23 == v7) break;
                if (v23 > v7) {
                    v20 = v21 - 1;
                } else {
                    v19 = v21 + 1;
                }
                if ((int32_t)v19 > (int32_t)v20) {
                    v15 = NULL;
                    xmm1 = __clobbered_xmm1;
                    goto L_b3;
                }
            }
        }
        if (v14 == NULL || v14->f0x19_8 != 1) {
            xmm1 = __clobbered_xmm1;
            goto L_b2;
        }
        sub_1450e1570(((struct s_1410105f0_0 *)(local_218)), ((void *)(v14->f0x28_64)), 0);
        v24 = (uint64_t)local_218;
        v25 = 0;
    } else {
        v26 = a2->f0x48_32;
        this->f0x40_32 = v26;
        this->f0x30_64 = 0;
        v27 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14aae38b8));
        if (((v26 == 0) | (v27 == NULL)) != 0) goto L_b2;
        if (__builtin_expect(!!(v27->f0x20_8 != 1 || v27->f0x21_8 == 1), 0)) {
            v28 = v27->f0x14_32;
            if (v28 == 0) goto L_b2;
            v29 = (void *)v27->f0x18_64;
            v30 = *(ptr_u *)&g_14ab83ec0;
            v31 = (uint64_t)v28 << 2;
            v32 = 0;
            for (;;) {
                v33 = *(uint32_u *)(((char *)(v29)) + v32);
                v34 = ((struct s_1404be590_36 *)(((char *)(v30)) + v33));
                if (*(uint32_u *)((v33 != 0 ? (uint64_t)v34 : (uint64_t)v33) + 32) == v26) break;
                v32 = v32 + 4;
                if (__builtin_expect(!!(v31 == v32), 0)) {
                    v15 = NULL;
                    goto L_b3;
                }
            }
        } else {
            v35 = v27->f0x14_32 - 1;
            if (v35 < 0) {
                v15 = NULL;
                goto L_b3;
            }
            v36 = (void *)v27->f0x18_64;
            v37 = *(ptr_u *)&g_14ab83ec0;
            v38 = 0;
            v39 = (uint32_t)v35;
            for (;;) {
                v40 = (uint32_t)(v38 + v39) >> 1;
                v41 = *(uint32_u *)(((char *)(v36)) + ((uint64_t)v40 << 2));
                v34 = ((struct s_1404be590_36 *)(((char *)(v37)) + v41));
                v42 = *(uint32_u *)((v41 != 0 ? (uint64_t)v34 : (uint64_t)v41) + 32);
                if (v42 == v26) break;
                if (__builtin_expect(!!(v42 > v26), 0)) {
                    v39 = v40 - 1;
                } else {
                    v38 = v40 + 1;
                }
                if ((int32_t)v38 > (int32_t)v39) {
                    v15 = NULL;
                    goto L_b3;
                }
            }
        }
        if (v34 == NULL || v34->f0x19_8 != 1) goto L_b2;
        sub_141899960(((struct s_1410105f0_0 *)(local_218)), v34, 0);
        v24 = (uint64_t)local_218;
        v25 = 0;
    }
    v15 = (struct s_1418991d0_33 *)sub_14120dee0(((struct s_1403504e0_0 *)(v24)));
    *(uint32_u *)(v24 + 412) = 0;
    v43 = *(uint64_u *)(v24 + 416);
    if (__builtin_expect(!!(v43 != 0), 0)) {
        sub_144d9c130(v43);
    }
    *(uint32_u *)&local_218[408] = v25;
    *(uint64_u *)&local_218[416] = 0;
    *(uint32_u *)&local_218[380] = v25;
    v44 = *(uint64_u *)&local_218[384];
    if (v44 == 0) {
        xmm1 = __clobbered_xmm1;
    } else {
        sub_144d9c130(v44);
        xmm1 = __clobbered_xmm1;
        goto L_b3;
    L_b2:
        v15 = NULL;
    }
L_b3:
    this->f0x50_8 = (this->f0x50_8 & 0xfe) | a2->f0x54_8;
    this->f0x4c_32 = a2->f0x50_32;
    if (a3->f0x30_8 != 4) {
        return;
    }
    this->f0x44_32 = 0x41f00000;
    v45 = sub_141899730(this->f0x30_64, this->f0x40_32);
    if (__builtin_expect(!!(v15 == NULL || (uint8_t)v45 == 0), 1)) {
        v46 = 60.0f;
    } else {
        v47 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14999f120));
        if (v47 == NULL) {
            v46 = 60.0f;
        } else {
            v48 = *(uint32_u *)(v15->f0x10_64 + 16);
            if (v48 == 0) {
                v46 = 60.0f;
            } else {
                if (v47->f0x20_8 != 1 || v47->f0x21_8 == 1) {
                    v49 = v47->f0x14_32;
                    if (__builtin_expect(!!(v49 == 0), 0)) {
                        v46 = 60.0f;
                        goto L_b6;
                    }
                    v50 = (void *)v47->f0x18_64;
                    v51 = *(ptr_u *)&g_14ab83ec0;
                    v52 = (uint64_t)v49 << 2;
                    v53 = 0;
                    for (;;) {
                        v54 = *(uint32_u *)(((char *)(v50)) + v53);
                        v55 = ((struct s_1418991d0_37 *)(((char *)(v51)) + v54));
                        if (*(uint32_u *)((v54 != 0 ? (uint64_t)v55 : (uint64_t)v54) + 32) == v48) break;
                        v53 = v53 + 4;
                        if (v52 == v53) {
                            v46 = 60.0f;
                            goto L_b6;
                        }
                    }
                } else {
                    v56 = v47->f0x14_32 - 1;
                    if (v56 < 0) {
                        v46 = 60.0f;
                        goto L_b6;
                    }
                    v57 = (void *)v47->f0x18_64;
                    v58 = *(ptr_u *)&g_14ab83ec0;
                    v59 = 0;
                    v60 = (uint32_t)v56;
                    for (;;) {
                        v61 = (uint32_t)(v59 + v60) >> 1;
                        v62 = *(uint32_u *)(((char *)(v57)) + ((uint64_t)v61 << 2));
                        v55 = ((struct s_1418991d0_37 *)(((char *)(v58)) + v62));
                        v63 = *(uint32_u *)((v62 != 0 ? (uint64_t)v55 : (uint64_t)v62) + 32);
                        if (v63 == v48) break;
                        if (v63 > v48) {
                            v60 = v61 - 1;
                        } else {
                            v59 = v61 + 1;
                        }
                        if ((int32_t)v59 > (int32_t)v60) {
                            v46 = 60.0f;
                            goto L_b6;
                        }
                    }
                }
                if (v55 == NULL || v55->f0x19_8 != 1) {
                    v46 = 60.0f;
                } else {
                    v64 = f32_max_x86(*(float_u *)(v55->f0x10_64 + 48), 30.0f);
                    this->f0x44_f32 = v64;
                    v46 = v64 + v64;
                }
            }
        }
    }
L_b6:
    sub_141899670(insert128(xmm1, as_u32(f32_min_x86((float)(int32_t)(uint32_t)a3->f0x88_16, v46)), 0, 32), a3, 0, 0);
    if ((uint8_t)sub_14014f6f0(a3) != 0) {
        sub_14066fab0(this, ((struct s_1400016d0_33 *)(a3)));
    }
    return;
}

void sub_141899670(float a1, struct s_141899670_1 *a2, struct s_141899670_2 *a3, uint32_t a4)
{
    if (__builtin_expect(!!(a4 != 0), 0)) {
        if (a4 != 1) {
            if (a4 != 2) {
                sub_140337760(a3);
                if (__builtin_expect(!!(a2 != NULL), 0)) {
                    a2->f0x96_8 = a2->f0x96_8 & 0x7f;
                    sub_141400930(a2, (__clobbered_rdx & 0xffffffffffffff00) | 1, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                }
                VCALL(a3, 52)(a3); return;
            }
            if (a2 != NULL) {
                a2->f0x96_8 = a2->f0x96_8 & 0x7f;
            }
            sub_140337760(a3); return;
        }
        sub_140762580(a3, ((struct s_1400016d0_33 *)(a2)), 0xffff);
        a2->f0x96_8 = a2->f0x96_8 | 0x80;
    } else {
        a2->f0x96_16 = ((uint32_t)a2->f0x96_16 & 0xfffffff0) + 1;
        a2->f0x88_16 = f32_to_i64_trunc(a1 * 0.8f);
    }
    return;
}

int8_t sub_141899730(uint64_t a1, uint32_t a2)
{
    struct s_141899730_34 *v1;
    uint32_t v2, v7, v14, v15, v16, v21, v26, v33, v34, v35;
    void *v3, *v4, *v10, *v11, *v18, *v22, *v23, *v29, *v30;
    uint64_t v5, v6, v12, v13, v24, v25, v31, v32;
    struct s_141899730_35 *v8;
    int32_t v9, v28;
    struct s_141899730_37 *v17;
    struct s_141899730_36 *v19;
    struct s_141899730_32 *v20;
    struct s_141899730_33 *v27;

    if (a1 != 0) {
        v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14999f118));
        if (((v1 == NULL) | (a2 == 0)) != 0) {
            return 0;
        }
        if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
            v2 = v1->f0x14_32;
            if (v2 == 0) {
                return 0;
            }
            v4 = *(ptr_u *)&g_14ab83ec0;
            v3 = (void *)v1->f0x18_64;
            v5 = (uint64_t)v2 << 2;
            v6 = 0;
            for (;;) {
                v7 = *(uint32_u *)(((char *)(v3)) + v6);
                v8 = ((struct s_1404be590_34 *)(((char *)(v4)) + v7));
                if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a2) break;
                v6 = v6 + 4;
                if (v5 == v6) {
                    return 0;
                }
            }
        } else {
            v9 = v1->f0x14_32 - 1;
            if (v9 < 0) {
                return 0;
            }
            v10 = (void *)v1->f0x18_64;
            v11 = *(ptr_u *)&g_14ab83ec0;
            v12 = 0;
            v13 = (uint32_t)v9;
            for (;;) {
                v14 = (uint32_t)(v12 + v13) >> 1;
                v15 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2));
                v8 = ((struct s_1404be590_34 *)(((char *)(v11)) + v15));
                v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
                if (v16 == a2) break;
                if (v16 > a2) {
                    v13 = v14 - 1;
                } else {
                    v12 = v14 + 1;
                }
                if ((int32_t)v12 > (int32_t)v13) {
                    return 0;
                }
            }
        }
        if (v8 == NULL || v8->f0x19_8 != 1) {
            return 0;
        }
        v17 = (struct s_141899730_37 *)sub_141899950(((struct s_140019090_34 *)(v8->f0x28_64)));
        if (v17 == NULL) {
            return 0;
        }
        v18 = (void *)v17->f0x10_64;
        v19 = (struct s_141899730_36 *)(((uint64_t)v17 & 0xffffffffffffff00) | 1);
        if ((*(uint8_t *)(((char *)(v18)) + 840) & 0x10) != 0) {
            return (uint64_t)v19;
        }
    } else {
        v20 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14aae38b8));
        if (__builtin_expect(!!(((v20 == NULL) | (a2 == 0)) != 0), 1)) {
            return 0;
        }
        if (v20->f0x20_8 != 1 || v20->f0x21_8 == 1) {
            v21 = v20->f0x14_32;
            if (__builtin_expect(!!(v21 == 0), 1)) {
                return 0;
            }
            v22 = (void *)v20->f0x18_64;
            v23 = *(ptr_u *)&g_14ab83ec0;
            v24 = (uint64_t)v21 << 2;
            v25 = 0;
            for (;;) {
                v26 = *(uint32_u *)(((char *)(v22)) + v25);
                v27 = ((struct s_1404be590_34 *)(((char *)(v23)) + v26));
                if (*(uint32_u *)((v26 != 0 ? (uint64_t)v27 : (uint64_t)v26) + 32) == a2) break;
                v25 = v25 + 4;
                if (v24 == v25) {
                    return 0;
                }
            }
        } else {
            v28 = v20->f0x14_32 - 1;
            if (v28 < 0) {
                return 0;
            }
            v29 = (void *)v20->f0x18_64;
            v30 = *(ptr_u *)&g_14ab83ec0;
            v31 = 0;
            v32 = (uint32_t)v28;
            for (;;) {
                v33 = (uint32_t)(v31 + v32) >> 1;
                v34 = *(uint32_u *)(((char *)(v29)) + ((uint64_t)v33 << 2));
                v27 = ((struct s_1404be590_34 *)(((char *)(v30)) + v34));
                v35 = *(uint32_u *)((v34 != 0 ? (uint64_t)v27 : (uint64_t)v34) + 32);
                if (v35 == a2) break;
                if (v35 > a2) {
                    v32 = v33 - 1;
                } else {
                    v31 = v33 + 1;
                }
                if ((int32_t)v31 > (int32_t)v32) {
                    return 0;
                }
            }
        }
        if (v27 == NULL || v27->f0x19_8 != 1) {
            return 0;
        }
        v19 = (struct s_141899730_36 *)sub_141899950(((struct s_140019090_34 *)(v27->f0x28_64)));
        if (v19 == NULL) {
            return 0;
        }
        v18 = (void *)v19->f0x10_64;
        if (__builtin_expect(!!((*(uint8_t *)(((char *)(v18)) + 840) & 0x10) != 0), 0)) {
            return ((uint64_t)v19 & 0xffffffffffffff00) | 1;
        }
    }
    return ((uint64_t)v19 & 0xffffffffffffff00) | ((*(uint8_t *)(((char *)(v18)) + 844) & 0x20) >> 5);
}

void *sub_141899950(struct s_141899950_0 *a1)
{
    if (a1 == NULL) {
        return NULL;
    }
    return (void *)a1->f0x28_64;
}

struct s_141899960_0 *sub_141899960(struct s_141899960_0 *a1, struct s_1418999c0_1 *a2, void *a3)
{
    void *v1;

    a1->f0x0_64 = (uint64_t)a3;
    v1 = ((char *)((void *)a1)) + 24;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        sub_140216c50(((struct s_140216c50_0 *)(v1)), 0);
    } else {
        sub_1418999c0(((struct s_140216c50_0 *)(v1)), a2);
    }
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)a1)) + 432)), 0);
    a1->f0x1c0_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 456) = 0;
    return a1;
}

void sub_1418999c0(struct s_1418999c0_0 *a1, struct s_1418999c0_1 *a2)
{
    struct s_1418999c0_32 *v1, *v2;
    uint32_t v3, v7, v10, v11, v16, v23, v24, v25, v28, v32, v33, v38, v44, v45, v46;
    void *v4, *v8, *v9, *v12, *v13, *v19, *v20, *v29, *v34, *v35, *v41;
    uint64_t v5, v14, v15, v21, v22, v36, v37, v42, v43;
    struct s_1418999c0_33 *v6;
    struct s_1418999c0_34 *v17;
    uint32_t v18, v40;
    struct s_1418999c0_35 *v26;
    struct s_1418999c0_36 *v27;
    struct s_1418999c0_37 *v30;
    struct s_1418999c0_38 *v31, *v39;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_60[16];

    a1->f0x0_64 = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)a1)) + 8)), 0);
    a1->f0x18_64 = 40;
    *(uint128_u *)(((char *)((void *)a1)) + 352) = 0;
    sub_1453d1d80(((struct s_1453d1d80_0 *)(((char *)((void *)a1)) + 368)));
    a1->f0x0_64 = a2->f0x28_64;
    v1 = (struct s_1418999c0_32 *)a2->f0x10_64;
    a1->f0x178_16 = v1->f0x30_16;
    a1->f0x17c_32 = v1->f0x34_32;
    a1->f0x170_64 = v1->f0x28_64;
    if (__builtin_expect(!!((void *)&v1->f0x28_64 == &a1->f0x170_64), 1)) {
        v2 = v1;
    } else {
        a1->f0x184_32 = 0;
        v3 = v1->f0x3c_32;
        if (v3 != 0) {
            v5 = (uint64_t)v3 << 5;
            v4 = (void *)v1->f0x40_64;
            sub_145caf5c0(((struct s_140058f30_0 *)(((char *)((void *)a1)) + 384)), v3);
            memcpy(((void *)(a1->f0x188_64)), v4, v5);
            a1->f0x184_32 = v3;
            v2 = (struct s_1418999c0_32 *)a2->f0x10_64;
        } else {
            v2 = v1;
        }
    }
    a1->f0x190_32 = v1->f0x48_32;
    v6 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f88));
    v7 = v2->f0x1c_32;
    if (__builtin_expect(!!(((v6 == NULL) | (v7 == 0)) != 0), 1)) {
        return;
    }
    v8 = (void *)v2->f0x20_64;
    v9 = ((char *)(v8)) + ((uint64_t)v7 << 2);
    for (;;) {
        if (v6 != NULL) {
            v10 = *(uint32_u *)v8;
            if (v10 != 0) {
                if (v6->f0x20_8 != 1 || v6->f0x21_8 == 1) {
                    v11 = v6->f0x14_32;
                    if (v11 == 0) goto L_b24;
                    v12 = (void *)v6->f0x18_64;
                    v13 = *(ptr_u *)&g_14ab83ec0;
                    v14 = (uint64_t)v11 << 2;
                    v15 = 0;
                    for (;;) {
                        v16 = *(uint32_u *)(((char *)(v12)) + v15);
                        v17 = ((struct s_140531b60_38 *)(((char *)(v13)) + v16));
                        if (*(uint32_u *)((v16 != 0 ? (uint64_t)v17 : (uint64_t)v16) + 32) == v10) break;
                        v15 = v15 + 4;
                        if (v14 == v15) goto L_b24;
                    }
                } else {
                    v18 = v6->f0x14_32 - 1;
                    if (v18 < 0) goto L_b24;
                    v19 = (void *)v6->f0x18_64;
                    v20 = *(ptr_u *)&g_14ab83ec0;
                    v21 = 0;
                    v22 = (uint32_t)v18;
                    for (;;) {
                        v23 = (uint32_t)(v21 + v22) >> 1;
                        v24 = *(uint32_u *)(((char *)(v19)) + ((uint64_t)v23 << 2));
                        v17 = ((struct s_140531b60_38 *)(((char *)(v20)) + v24));
                        v25 = *(uint32_u *)((v24 != 0 ? (uint64_t)v17 : (uint64_t)v24) + 32);
                        if (v25 == v10) break;
                        if (v25 > v10) {
                            v22 = v23 - 1;
                        } else {
                            v21 = v23 + 1;
                        }
                        if ((int32_t)v21 > (int32_t)v22) goto L_b24;
                    }
                }
                if (__builtin_expect(!!(v17 != NULL), 0)) {
                    if (__builtin_expect(!!(v17->f0x19_8 == 1), 1)) {
                        *(v256_u *)local_88 = v256(0, 0, 0, 0);
                        sub_1400f2130(local_60, v17);
                        sub_141019110(a1, local_60, ((uint64_t)(local_88)));
                        v26 = (struct s_1418999c0_35 *)a1->f0x0_64;
                        if (v26 != NULL) {
                            if ((uint8_t)sub_140d157a0(v17, v26->f0x70_32) != 0) {
                                ((struct class_146300e48 *)((struct class_146300e48 *)local_60))->ctor_4();
                                if ((uint8_t)sub_145220bc0(v17, ((struct class_146300e48 *)(local_60))) != 0) {
                                    v27 = (struct s_1418999c0_36 *)sub_1409672d0(((void *)(*(uint64_u *)&local_60[8])));
                                    v28 = v27->f0x4_32;
                                    if (v28 != 0) {
                                        v29 = (void *)v27->f0x8_64;
                                        local_c0 = (uint64_t)v29 + ((uint64_t)v28 << 2);
                                        do {
                                            v30 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f88));
                                            if (v30 == NULL) {
                                                v31 = NULL;
                                            } else {
                                                v32 = *(uint32_u *)v29;
                                                if (__builtin_expect(!!(v32 == 0), 1)) {
                                                    v31 = NULL;
                                                } else {
                                                    if (v30->f0x20_8 != 1 || v30->f0x21_8 == 1) {
                                                        v33 = v30->f0x14_32;
                                                        if (v33 == 0) {
                                                            v31 = NULL;
                                                            goto continue_b40;
                                                        }
                                                        v34 = (void *)v30->f0x18_64;
                                                        v35 = *(ptr_u *)&g_14ab83ec0;
                                                        v36 = (uint64_t)v33 << 2;
                                                        v37 = 0;
                                                        for (;;) {
                                                            v38 = *(uint32_u *)(((char *)(v34)) + v37);
                                                            v39 = ((struct s_140049890_34 *)(((char *)(v35)) + v38));
                                                            if (*(uint32_u *)((v38 != 0 ? (uint64_t)v39 : (uint64_t)v38) + 32) == v32) break;
                                                            v37 = v37 + 4;
                                                            if (v36 == v37) {
                                                                v31 = NULL;
                                                                goto continue_b40;
                                                            }
                                                        }
                                                    } else {
                                                        v40 = v30->f0x14_32 - 1;
                                                        if (v40 < 0) {
                                                            v31 = NULL;
                                                            goto continue_b40;
                                                        }
                                                        v41 = *(ptr_u *)&g_14ab83ec0;
                                                        local_b8 = v30->f0x18_64;
                                                        v42 = 0;
                                                        v43 = (uint32_t)v40;
                                                        for (;;) {
                                                            v44 = (uint32_t)(v42 + v43) >> 1;
                                                            v45 = *(uint32_u *)(local_b8 + ((uint64_t)v44 << 2));
                                                            v39 = ((struct s_140049890_34 *)(((char *)(v41)) + v45));
                                                            v46 = *(uint32_u *)((v45 != 0 ? (uint64_t)v39 : (uint64_t)v45) + 32);
                                                            if (v46 == v32) break;
                                                            if (v46 > v32) {
                                                                v43 = v44 - 1;
                                                            } else {
                                                                v42 = v44 + 1;
                                                            }
                                                            if ((int32_t)v42 > (int32_t)v43) {
                                                                v31 = NULL;
                                                                goto continue_b40;
                                                            }
                                                        }
                                                    }
                                                    if (v39 == NULL) {
                                                        v31 = NULL;
                                                    } else {
                                                        v31 = v39->f0x19_8 == 0 ? NULL : v39;
                                                    }
                                                }
                                            }
                                        continue_b40:
                                            *(v256_u *)local_a8 = v256(0, 0, 0, 0);
                                            sub_1400f2130(local_b0, v31);
                                            sub_141019110(a1, local_b0, ((uint64_t)(local_a8)));
                                            v29 = ((char *)(v29)) + 4;
                                        } while ((uint64_t)v29 != local_c0);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b24:
        v8 = ((char *)(v8)) + 4;
        if (v8 == v9) break;
        v6 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f88));
    }
    return;
}

int32_t sub_141899d90(uint32_t a1, void *a2)
{
    uint64_t rbx;
    struct s_141899d90_32 *v1;
    struct s_1451a42f0_0 *v2;
    uint32_t v3;
    uint64_t v4, v5;

    v1 = (struct s_141899d90_32 *)sub_141549da0(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x12c_32 == 0) {
        return 0;
    }
    v2 = (struct s_1451a42f0_0 *)sub_141899ea0();
    if (v2 != NULL) {
        sub_141899e20(a2, v1->f0x12c_32, v2);
        v3 = (rbx & 0xffffffffffffff00) | 1;
        if (v1->f0x12c_32 == 0) {
            return v3;
        }
        v4 = 0;
        v5 = 0;
        for (;;) {
            sub_1453c7f30(((struct s_1406b19e0_16 *)(*(uint64_u *)a2)), (uint32_t)v4, ((void *)(v1->f0x130_64 + v5)));
            v4 = v4 + 1;
            if (v4 >= v1->f0x12c_32) {
                return v3;
            }
            v5 = v5 + 80;
        }
    }
    return 0;
}

uint64_t sub_141899e20(void *a1, uint32_t a2, struct s_1451a42f0_0 *a3)
{
    struct s_141899e20_32 *v1;
    uint64_t v2, v3, v4;

    v1 = ((struct s_1406b19e0_16 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (v1->f0xc_32 >= a2) {
            v1->f0x8_32 = a2;
            return (uint64_t)v1;
        }
    }
    v1 = (struct s_141899e20_32 *)sub_140aeb590(a2, a2, a3);
    *(ptr_u *)a1 = v1;
    v2 = *(uint64_u *)&g_14abce178;
    if (__builtin_expect(!!(v2 > (uint64_t)v1 || v2 + 0x1fffff < (uint64_t)v1), 0)) {
        return (uint64_t)v1;
    }
    v3 = *(uint64_u *)&g_14abce1e8;
    v4 = (uint64_t)a1 - v3;
    if (__builtin_expect(!!(((v4 > 0xffffff) | ((uint64_t)a1 < v3)) == 0), 0)) {
        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        v1 = ((struct s_1406b19e0_16 *)(*(ptr_u *)a1));
    }
    return (uint64_t)v1;
}

void *sub_141899ea0(void)
{
    uint32_t v1, v4, v5, v11;
    struct s_141899ea0_32 *v2;
    struct s_141899ea0_33 *v3;
    uint64_t v6, v7, v9;
    void *v8, *v10, *v12, *v13;
    uint32_t local_34;
    uint64_t local_30;
    uint8_t local_28[17];

    sub_144f61e80(&local_34);
    v1 = local_34;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (struct s_141899ea0_32 *)sub_144f61f30(v1);
    if (v2 == NULL || v2->f0x344_8 == 7) {
        return NULL;
    }
    v3 = (struct s_141899ea0_33 *)sub_144f61f30(local_34);
    local_30 = 0xfade60bc5d439283;
    v4 = v3->f0x248_32;
    if (v4 != 0) {
        v5 = v4 - 1;
        v6 = v3->f0x250_64;
        v7 = v5 & 0x5d439283;
        v8 = (void *)(v6 + (v7 << 4));
        v9 = *(uint64_u *)v8;
        if (v9 != 0xfade60bc5d439283 && v9 != 0) {
            v10 = (void *)(v6 + 16);
            do {
                v7 = (uint32_t)(((v7 << 4) + (uint64_t)v10 - v6) >> 4) & v5;
                v8 = (void *)(v6 + (v7 << 4));
                v9 = *(uint64_u *)v8;
            } while (v9 != 0 && v9 != 0xfade60bc5d439283);
        }
        if (v9 != 0) {
            v11 = ((uint64_t)v8 - v6) >> 4;
            for (;;) {
                if (v4 == v11) break;
                v12 = (void *)(v6 + ((uint64_t)v11 << 4));
                if (*(uint64_u *)v12 == 0) goto continue_141899f80;
                if (v11 == v4) break;
                return *(ptr_u *)(((char *)(v12)) + 8);
            continue_141899f80:
                v11 = v11 + 1;
            }
        }
    }
    v13 = (void *)sub_140c275f0(((struct s_140c275f0_0 *)(v3->f0x270_64)), 0xfade60bc5d439283);
    if (v13 != NULL) {
        sub_140c27880(((struct s_140c27880_0 *)(((char *)((void *)v3)) + 584)), ((struct s_1400155c0_1 *)(local_28)), &local_30);
        if (*(uint8_t *)&local_28[16] != 1) {
            return v13;
        }
        *(ptr_u *)(*(uint64_u *)local_28 + ((uint64_t)*(uint32_u *)&local_28[12] << 4) + 8) = v13;
        return v13;
    }
    return NULL;
}

void sub_141899ff0(struct s_141899ff0_0 *a1, void *a2)
{
    uint8_t v1, v14, v16, v45, v89;
    struct s_141899ff0_32 *v2;
    uint32_t v3, v12, v20, v28, v31, v91;
    uint64_t v4, v8, v13, v22, v24, v25, v27, v34, v35, v36, v37, v43, v44, v47, v49, v50, v51, v52, v56,
        v58, v59, v60, v63, v64, v66, v68, v69, v71, v72, v76, v77, v78, v80, v81, v84, v86, v93, v97,
        v98;
    void *v5, *v21, *v23, *v40, *v94;
    struct s_141899ff0_33 *v6;
    struct s_141899ff0_34 *v7;
    struct s_141899ff0_35 *v9;
    struct s_141899ff0_36 *v10;
    uint16_t v11, v30;
    struct s_141899ff0_37 *v15;
    struct s_14189ae60_3 *v17;
    struct s_14189ac40_0 *v18;
    bool v19;
    struct s_14189ac40_1 *v26;
    v256_t v29;
    uint32_t v32, v33, v39, v41, v46, v54, v61, v73, v79, v83;
    struct s_141899ff0_39 *v38;
    uint128_t v42, v53, v82;
    float v48, v85, v88;
    int64_t v55, v57, v62, v65, v67, v70, v74, v75;
    struct s_141899ff0_41 *v87;
    struct s_141899ff0_42 *v90;
    struct s_141899ff0_43 *v92;
    struct s_1457d2130_3 *v95;
    struct s_141899ff0_44 *v96;
    uint8_t local_5b58[56];
    uint8_t local_5b1c[76];
    uint8_t local_5ad0[32];
    uint8_t local_5ab0[13];
    uint8_t local_5aa0[28];
    uint8_t local_5a80[28];
    uint8_t local_5a60[28];
    uint8_t local_5a40[28];
    uint8_t local_5a20[28];
    uint8_t local_5a00[28];
    uint8_t local_59e0[28];
    uint8_t local_59c0[28];
    uint8_t local_59a0[28];
    uint8_t local_5980[28];
    uint8_t local_5960[28];
    uint8_t local_5940[28];
    uint8_t local_5920[28];
    uint8_t local_5900[28];
    uint8_t local_58e0[28];
    uint8_t local_58c0[28];
    uint8_t local_58a0[28];
    uint8_t local_5880[28];
    uint8_t local_5860[28];
    uint8_t local_5840[28];
    uint8_t local_5820[28];
    uint8_t local_5800[28];
    uint8_t local_57e0[28];
    uint8_t local_57c0[28];
    uint8_t local_57a0[28];
    uint8_t local_5780[28];
    uint8_t local_5760[36];
    uint8_t local_5738[22204];

    __chkstk();
    v1 = a1->f0x21_8;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_141899ff0_32 *)a1->f0x0_64;
    *(ptr_u *)&local_5b1c[44] = ((char *)((void *)a1)) + 16;
    *(uint64_u *)&local_5b58[48] = v2->f0x890_64;
    sub_14189b530(((struct s_14189b530_0 *)(local_5738)));
    v3 = v2->f0x8b4_32;
    *(ptr_u *)&local_5b1c[4] = a2;
    *(ptr_u *)&local_5b1c[52] = ((char *)((void *)a1)) + ((uint64_t)v1 << 3) + 40;
    *(ptr_u *)&local_5b1c[68] = ((char *)((void *)a1)) + 264;
    *(uint32_u *)&local_5b1c[24] = (v3 & 0x40) >> 6;
    v4 = (uint64_t)a1 + 40;
    do {
        v5 = *(ptr_u *)v4;
        *(uint64_u *)&local_5b1c[60] = v4;
        *(uint32_u *)&local_5aa0[24] = 0;
        sub_14189b750(((struct s_14189b750_0 *)(local_5aa0)));
        *(uint32_u *)&local_5a80[24] = 0;
        sub_14189b750(((struct s_14189b750_0 *)(local_5a80)));
        *(uint32_u *)&local_5a60[24] = 0;
        sub_14189b750(((struct s_14189b750_0 *)(local_5a60)));
        *(uint32_u *)&local_5a40[24] = 0;
        sub_14189b750(((struct s_14189b750_0 *)(local_5a40)));
        *(uint32_u *)&local_5a20[24] = 0;
        sub_14189b750(((struct s_14189b750_0 *)(local_5a20)));
        *(uint32_u *)&local_5a00[24] = 0;
        sub_14189b750(((struct s_14189b750_0 *)(local_5a00)));
        *(uint32_u *)&local_59e0[24] = 0;
        sub_14189b750(((struct s_14189b750_0 *)(local_59e0)));
        *(uint32_u *)&local_59c0[24] = 0;
        sub_14189b750(((struct s_14189b750_0 *)(local_59c0)));
        *(uint32_u *)&local_59a0[24] = 0;
        sub_14189b750(((struct s_14189b750_0 *)(local_59a0)));
        *(uint32_u *)&local_5980[24] = 0;
        sub_14189b750(((struct s_14189b750_0 *)(local_5980)));
        *(uint32_u *)&local_5960[24] = 0;
        sub_14189b750(((struct s_14189b750_0 *)(local_5960)));
        *(uint32_u *)&local_5940[24] = 0;
        sub_14189b750(((struct s_14189b750_0 *)(local_5940)));
        *(uint32_u *)&local_5920[24] = 0;
        sub_14189b750(((struct s_14189b750_0 *)(local_5920)));
        *(uint32_u *)&local_5900[24] = 0;
        sub_14189b750(((struct s_14189b750_0 *)(local_5900)));
        *(uint32_u *)&local_58e0[24] = 0;
        sub_14189b750(((struct s_14189b750_0 *)(local_58e0)));
        *(uint32_u *)&local_58c0[24] = 0;
        sub_14189b750(((struct s_14189b750_0 *)(local_58c0)));
        *(uint32_u *)&local_58a0[24] = 0;
        sub_14189b750(((struct s_14189b750_0 *)(local_58a0)));
        *(uint32_u *)&local_5880[24] = 0;
        sub_14189b750(((struct s_14189b750_0 *)(local_5880)));
        *(uint32_u *)&local_5860[24] = 0;
        sub_14189b750(((struct s_14189b750_0 *)(local_5860)));
        *(uint32_u *)&local_5840[24] = 0;
        sub_14189b750(((struct s_14189b750_0 *)(local_5840)));
        *(uint32_u *)&local_5820[24] = 0;
        sub_14189b750(((struct s_14189b750_0 *)(local_5820)));
        *(uint32_u *)&local_5800[24] = 0;
        sub_14189b750(((struct s_14189b750_0 *)(local_5800)));
        *(uint32_u *)&local_57e0[24] = 0;
        sub_14189b750(((struct s_14189b750_0 *)(local_57e0)));
        *(uint32_u *)&local_57c0[24] = 0;
        sub_14189b750(((struct s_14189b750_0 *)(local_57c0)));
        *(uint32_u *)&local_57a0[24] = 0;
        sub_14189b750(((struct s_14189b750_0 *)(local_57a0)));
        *(uint32_u *)&local_5780[24] = 0;
        sub_14189b750(((struct s_14189b750_0 *)(local_5780)));
        *(uint32_u *)&local_5760[24] = 0;
        sub_14189b750(((struct s_14189b750_0 *)(local_5760)));
        *(uint32_u *)&local_5760[32] = 0;
        sub_14189b770(((struct s_14189b770_0 *)(local_5ab0)));
        v6 = ((struct s_140001440_32 *)(*(ptr_u *)&local_5b58[48]));
        *(ptr_u *)local_5ab0 = v5;
        v7 = (struct s_141899ff0_34 *)sub_144eda700(v6->f0x9c_32);
        *(ptr_u *)&local_5b1c[28] = v7;
        if (v7 == NULL) {
            *(uint64_u *)&local_5b1c[12] = 0;
            v8 = 0;
        } else {
            v9 = (struct s_141899ff0_35 *)v7->f0x640_64;
            if (v9 != NULL) {
                v8 = v9->f0x4_32;
                *(ptr_u *)&local_5b1c[12] = v9;
            } else {
                *(uint64_u *)&local_5b1c[12] = 0;
                v8 = 0;
            }
        }
        v10 = (struct s_141899ff0_36 *)VCALL(v5, 21)(v5, a1);
        if (v10 == NULL) goto continue_b30;
        v11 = v10->f0x8_16;
        if (v11 != 0) {
            *(uint64_u *)&local_5b1c[36] = (uint32_t)v8;
            v12 = 0;
            v13 = v11;
            v14 = 0;
            do {
                v15 = (struct s_141899ff0_37 *)sub_140300cf0(((void *)(v10->f0x0_64)), v13, v12);
                if (__builtin_expect(!!(v15 == NULL), 0)) {
                    qsort(local_5aa0, (int64_t)*(int32_u *)&local_5760[32], 32, sub_1437a33a0);
                } else {
                    v16 = *(uint32_u *)&local_5b1c[24];
                    v17 = ((struct s_140196350_32 *)(*(ptr_u *)&local_5b1c[68]));
                    *(uint32_u *)local_5b1c = 0;
                    if ((uint8_t)sub_14189ae60(a1, ((struct s_14189ae60_1 *)(v15)), local_5b1c, v17, v16) != 0) {
                        v18 = (struct s_14189ac40_0 *)sub_14189aa80(((struct s_140003730_35 *)(v15->f0x48_64)), ((void *)(*(uint64_u *)&local_5b58[48])));
                        v19 = v18 == NULL;
                        if (!v19) {
                            if ((uint8_t)sub_14189ace0(v18, a1) != 0) goto continue_b24;
                        }
                        sub_14189b750(((struct s_14189b750_0 *)(local_5ad0)));
                        v20 = *(uint32_u *)local_5b1c;
                        *(ptr_u *)local_5ad0 = v15;
                        *(uint32_u *)&local_5ad0[24] = v20;
                        if ((int32_t)v8 > 0) {
                            v21 = *(ptr_u *)(*(uint64_u *)&local_5b1c[12] + 8);
                            v22 = 0;
                            for (;;) {
                                v23 = ((char *)(v21)) + (v22 << 3);
                                if (*(uint32_u *)v23 == v15->f0x10_32) {
                                    *(uint8_t *)&local_5ab0[12] = 1;
                                    v24 = *(uint64_u *)&local_5b1c[28];
                                    *(uint32_u *)&local_5ad0[16] = *(uint32_u *)(((char *)(v23)) + 4);
                                    if (v24 == 0 || (uint32_t)(v8 - 1) != (uint32_t)v22) break;
                                    *(uint8_t *)&local_5ad0[20] = *(uint8_t *)(*(uint64_u *)&local_5b1c[28] + 1608) + 1;
                                    break;
                                }
                                v22 = v22 + 1;
                                if (*(uint64_u *)&local_5b1c[36] == v22) break;
                            }
                        }
                        if (v19) {
                            v25 = 0;
                        } else {
                            v26 = (struct s_14189ac40_1 *)sub_144f12500(*(uint32_u *)(*(uint64_u *)&local_5b58[48] + 156));
                            if (v26 == NULL) {
                                v25 = 0;
                            } else {
                                v25 = sub_14189ac40(v18, v26);
                            }
                        }
                        if ((v14 & 1) == 0) {
                            if (__builtin_expect(!!((uint8_t)v25 == 0), 1)) {
                                v27 = 0;
                                v14 = 1;
                                goto L_b22;
                            }
                        } else if ((uint8_t)v25 != 0) {
                            v14 = 1;
                            goto continue_b24;
                        }
                        v28 = *(uint32_u *)&local_5760[32];
                        if (v28 == 27) {
                            qsort(local_5aa0, (int64_t)*(int32_u *)&local_5760[32], 32, sub_1437a33a0);
                            goto continue_b24;
                        }
                        v27 = v28;
                    L_b22:
                        v29 = *(v256_u *)local_5ad0;
                        *(uint32_u *)&local_5760[32] = v27 + 1;
                        *(v256_u *)(local_5aa0 + ((int64_t)(int32_t)v27 << 5)) = v29;
                        qsort(local_5aa0, (int64_t)*(int32_u *)&local_5760[32], 32, sub_1437a33a0);
                    }
                }
            continue_b24:
                v30 = v10->f0x8_16;
                v31 = v12 + 1;
                v12 = v31;
                v13 = v30;
            } while (v12 < v30);
        }
        v32 = *(uint32_u *)&local_5760[32];
        if (v32 < 1) goto continue_b30;
        v33 = *(uint32_u *)&local_5738[22200];
        v34 = *(uint64_u *)local_5ab0;
        v35 = *(uint64_u *)&local_5ab0[5];
        *(uint32_u *)&local_5738[22200] = v33 + 1;
        v36 = (uint64_t)local_5b58 + (int64_t)v33 * 888;
        v37 = v36 + 1056;
        *(uint64_u *)(v36 + 1061) = v35;
        *(uint64_u *)v37 = v34;
        if (v37 != (uint64_t)local_5ab0) {
            *(uint32_u *)(v36 + 1936) = v32;
            memcpy(((void *)(v36 + 1072)), local_5aa0, (int64_t)v32 << 5);
        }
    continue_b30:
        v38 = ((struct s_141899ff0_39 *)(*(ptr_u *)&local_5b1c[4]));
        v4 = *(uint64_u *)&local_5b1c[60] + 8;
    } while (v4 != *(uint64_u *)&local_5b1c[52]);
    v39 = *(uint32_u *)&local_5738[22200];
    if (v39 < 1) {
        return;
    }
    qsort(local_5738, (int64_t)v39, 888, sub_145ef3fb0);
    v40 = (void *)(*(uint64_u *)&g_14abb6490 + 512);
    sub_140004b40(((struct s_140004b40_0 *)(v40)));
    v41 = *(uint32_u *)&local_5738[22200];
    if (v41 == 0) {
        v42 = 0;
    } else {
        v43 = (uint64_t)local_5b58 + (int64_t)v41 * 888 + 1056;
        v44 = (uint64_t)local_5738;
        v45 = 0;
        do {
            v46 = *(uint32_u *)(v44 + 880);
            if (v46 == 0) goto continue_b38;
            v47 = (int64_t)v46 << 5;
            v48 = 1.0f / (float)v46;
            v49 = 0;
            do {
                v50 = v44 + v49;
                v51 = sub_14189abb0(((struct s_14020b540_0 *)(*(uint64_u *)&g_14abb6490)), ((struct s_140003340_34 *)(*(uint64_u *)(v50 + 16))), ((struct s_1400016d0_33 *)(*(uint64_u *)(a1->f0x0_64 + 2192))));
                *(uint8_t *)(v50 + 28) = v51;
                v52 = v50 + 24;
                *(uint32_u *)v52 = 0x3f800000;
                if (*(uint32_u *)(v50 + 32) != 0) {
                    v53 = powf(v48, (float)(int32_t)(uint32_t)*(uint8_t *)(v50 + 36));
                    v38 = ((struct s_141899ff0_39 *)(*(ptr_u *)&local_5b1c[4]));
                    *(uint32_u *)v52 = v53;
                    v51 = (uint32_t)v51;
                }
                v49 = v49 + 32;
                v45 = v45 | ((uint8_t)v51 ^ 1);
            } while (v47 != v49);
        continue_b38:
            v44 = v44 + 888;
        } while (v44 != v43);
        if ((v45 & 1) == 0) {
            v42 = 0;
        } else {
            v54 = *(uint32_u *)&local_5738[22200];
            if (__builtin_expect(!!(v54 < 1), 1)) {
                v42 = 0;
            } else {
                v55 = v54;
                v56 = (int64_t)v54 * 888 + (uint64_t)local_5738 - 904;
                v42 = 0;
                for (;;) {
                    v57 = v55 - 1;
                    v58 = (uint64_t)local_5b58 + v57 * 888;
                    v59 = v58 + 1056;
                    v60 = v58 + 1936;
                    v61 = *(uint32_u *)v60;
                    if (v61 < 1) {
                        v62 = v61;
                    } else {
                        v63 = v58 + 1072;
                        v64 = (int64_t)v61 << 5;
                        v65 = v61;
                        v62 = v61;
                        v66 = v56;
                        for (;;) {
                            v67 = v65 - 1;
                            v68 = v63 + (v67 << 5);
                            if (*(uint8_t *)(v68 + 12) == 1) {
                                if (v65 >= (int32_t)v62) {
                                    v62 = (uint32_t)v62 - 1;
                                } else {
                                    v69 = v66;
                                    v70 = v67;
                                    do {
                                        v71 = v69 + v64;
                                        v70 = v70 + 1;
                                        *(v256_u *)v71 = *(v256_u *)(v71 + 32);
                                        v62 = (int64_t)*(int32_u *)v60 - 1;
                                        v69 = v69 + 32;
                                    } while (v70 < v62);
                                }
                                v38 = ((struct s_141899ff0_39 *)(*(ptr_u *)&local_5b1c[4]));
                                *(uint32_u *)v60 = v62;
                            } else {
                                v72 = v58 + 1064;
                                *(float_u *)v72 = *(float_u *)v72 + *(float_u *)(v68 + 8);
                            }
                            if (v65 > 1) {
                                v65 = v67;
                                v66 = v66 - 32;
                            } else {
                                break;
                            }
                        }
                    }
                    if ((uint32_t)v62 == 0) {
                        v73 = *(uint32_u *)&local_5738[22200];
                        if (__builtin_expect(!!(v55 >= v73), 0)) {
                            v74 = (uint32_t)(v73 - 1);
                        } else {
                            v75 = v57;
                            do {
                                v76 = (uint64_t)local_5b58 + v75 * 888;
                                v77 = *(uint64_u *)(v76 + 1944);
                                *(uint64_u *)(v76 + 1061) = *(uint64_u *)(v76 + 1949);
                                v78 = v76 + 1056;
                                *(uint64_u *)v78 = v77;
                                v79 = *(uint32_u *)(v76 + 2824);
                                *(uint32_u *)(v76 + 1936) = v79;
                                if (v79 == 0) goto continue_14189a9f3;
                                v80 = ((int64_t)v79 << 5) + v78 + 904;
                                v81 = v76 + 1072;
                                for (;;) {
                                    *(v256_u *)v81 = *(v256_u *)(v81 + 888);
                                    if (v81 + 920 != v80) {
                                        v81 = v81 + 32;
                                    } else {
                                        break;
                                    }
                                }
                            continue_14189a9f3:
                                v75 = v75 + 1;
                                v74 = (int64_t)*(int32_u *)&local_5738[22200] - 1;
                            } while (v75 < v74);
                        }
                        v38 = ((struct s_141899ff0_39 *)(*(ptr_u *)&local_5b1c[4]));
                        *(uint32_u *)&local_5738[22200] = v74;
                    } else {
                        v42 = insert128(v42, as_u32(as_f32((uint32_t)v42) + (float)(int32_t)*(int8_t *)(*(uint64_u *)v59 + 56)), 0, 32);
                    }
                    if (v55 > 1) {
                        v55 = v57;
                        v56 = v56 - 888;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    v82 = sub_14503ff50(0.0, v42);
    v83 = *(uint32_u *)&local_5738[22200] - 1;
    v84 = (uint64_t)local_5ab0;
    v85 = 0.0f;
    v86 = 0;
    for (;;) {
        v84 = v84 + 888;
        v87 = ((struct s_1400f9c40_32 *)(*(ptr_u *)v84));
        v88 = v85 + (float)(int32_t)(int8_t)v87->f0x38_8;
        v85 = v88;
        if (!(as_f32((uint32_t)v82) > v88)) break;
        if ((int32_t)v86 < v83) {
            v86 = (uint32_t)(v86 + 1);
        } else {
            break;
        }
    }
    sub_140872980(((char *)((void *)v38)) + 8, ((struct s_1400016d0_33 *)(v87)));
    sub_1457d21a0(((struct s_1457d21a0_0 *)(v84)), a1, ((struct s_1457d21a0_2 *)(v38)));
    sub_144d9dab0(((struct s_140004b40_0 *)(v40)));
    v89 = a1->f0x19_8;
    sub_140fc9ff0(((struct s_1406d3150_0 *)(a1->f0x0_64)), local_5ab0, a1->f0x10_32);
    v38->f0x78_32 = *(uint32_u *)local_5ab0;
    v38->f0x64_32 = a1->f0x114_32;
    v38->f0x8a_8 = (v38->f0x8a_8 & 0xfe) | (a1->f0x110_8 & 1);
    v90 = (struct s_141899ff0_42 *)sub_1457d2110(((struct s_140036d30_32 *)(a1->f0x0_64 + 1600)), v89);
    if (__builtin_expect(!!(v90 != NULL), 0)) {
        v91 = v90->f0x4_32;
    } else {
        v91 = 0x1ffff;
    }
    v92 = ((struct s_140001440_32 *)(*(ptr_u *)&local_5b58[48]));
    v38->f0x7c_32 = v91;
    v93 = a1->f0x108_64;
    v94 = (void *)sub_1401a2310(v92->f0x9c_32);
    if (v94 == NULL || ((v93 >> 32 == 0) | ((uint32_t)v93 == 0)) != 0) {
        v95 = NULL;
    } else {
        v95 = (struct s_1457d2130_3 *)sub_145b6e460(v94, v93);
    }
    sub_1457d2130(a1, ((struct s_1418f6610_35 *)(v38)), ((struct s_14003d350_38 *)(*(uint64_u *)(v38->f0x8_64 + 64))), v95);
    v96 = (struct s_141899ff0_44 *)v38->f0x8_64;
    if (__builtin_expect(!!((*(uint8_t *)(a1->f0x0_64 + 2229) & 8) == 0), 0)) {
        if (v96->f0x48_32 != 0) {
            v97 = VCALL(v96, 25)(v96, a1, v95);
            v96 = (struct s_141899ff0_44 *)v38->f0x8_64;
            if ((uint8_t)v97 != 0) {
                v38->f0x6c_32 = v96->f0x48_32;
                v38->f0x70_32 = v96->f0x4c_32;
            }
        }
    }
    v98 = sub_144de7c70(*(uint32_u *)(a1->f0x0_64 + 1760));
    VCALL(v96, 15)(v96, a1->f0xf0_64, *(uint64_u *)&local_5b1c[44], *(uint64_u *)&local_5b58[48], v98);
    return;
}

void *sub_14189aa80(struct s_14189aa80_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_124;
    uint8_t local_120[258];

    if (__builtin_expect(!!(a1 != NULL), 1)) {
        *(uint16_u *)local_120 = 0;
        *(uint8_t *)&local_120[2] = 1;
        local_124 = 0;
        *(v256_u *)&local_120[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_120[72] = 0;
        *(v256_u *)&local_120[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_120[112] = 0;
        *(v256_u *)&local_120[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_120, 0, a2);
        sub_14189ab40(a1->f0x18_32, ((struct s_1400704c0_1 *)(local_120)), &local_124);
        v1 = local_124;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            v2 = ((uint64_t)(sub_14162c060(((struct s_14162c060_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 152))), v1)));
            a1 = (struct s_14189aa80_0 *)(v2 != 0 ? v2 : (uint64_t)a1);
        }
    }
    return (void *)a1;
}

void sub_14189ab40(uint32_t a1, struct s_144e6e530_1 *a2, void *a3)
{
    struct s_14189ab40_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_1430c1c60_0 *v6;

    if (((a1 == 0) | (a2 == NULL)) != 0) {
        return;
    }
    v1 = (struct s_14189ab40_32 *)sub_14373f040(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x0_64;
    v4 = (uint32_t)v2 << 3;
    v5 = 0;
    do {
        v6 = ((struct s_1418d08e0_0 *)(*(ptr_u *)(((char *)(v3)) + v5)));
        if (v6 != NULL) {
            sub_1430c1c60(v6, a2, ((uint64_t)(a3)));
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    return;
}

int32_t sub_14189abb0(struct s_14189abb0_0 *a1, struct s_14189abb0_1 *a2, struct s_14189abb0_2 *a3)
{
    void *v1, *v7;
    uint64_t v2, v8;
    int32_t v3;
    uint32_t v4, v5, v6;

    v1 = ((char *)((void *)a1)) + 512;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = sub_14189b240(a3->f0xf8_16);
    v3 = a1->f0x1f8_32;
    if (v3 == 0) {
        v4 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return v4;
    }
    v5 = *(uint32_u *)&g_14abbef44;
    v6 = a2->f0x10_32;
    v7 = ((char *)((void *)a1)) + 264;
    v8 = ((int64_t)v3 << 2) + ((int64_t)v3 << 3);
    while (*(uint32_u *)v7 != v6 || *(uint32_u *)(((char *)(v7)) + 8) == (uint32_t)v2) {
        if (v8 == 12) {
            v4 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return v4;
        }
        v7 = ((char *)(v7)) + 12;
        v8 = v8 - 12;
    }
    v4 = ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)(v5 < *(uint32_u *)(((char *)(v7)) + 4));
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v4;
}

int8_t sub_14189ac40(struct s_14189ac40_0 *a1, struct s_14189ac40_1 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v6;
    struct s_14161dbe0_0 *v5;
    uint8_t local_38[8];

    *(uint32_u *)&local_38[4] = 0;
    if (a1->f0x30_8 == 1) {
        sub_1406d45e0(((struct s_1400016d0_33 *)(a2->f0x8_64 & 0xfffffffffffffff0)), ((struct s_1400feec0_32 *)(local_38)), 0);
    }
    v1 = a1->f0x28_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    do {
        v5 = ((struct s_14161db30_32 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (v5 == NULL) goto continue_b6;
        if ((uint8_t)sub_14161dbe0(v5, a2, ((struct s_1400feec0_32 *)(local_38))) == 0) goto continue_b6;
        v6 = sub_1437a34a0(v5, a2, ((struct s_1400feec0_32 *)(local_38)));
        if ((uint8_t)v6 != 0) {
            return 1;
        }
    continue_b6:
        v4 = v4 + 8;
    } while (v3 != v4);
    return 0;
}

int32_t sub_14189ace0(struct s_14189ace0_0 *a1, struct s_14189ace0_1 *a2)
{
    uint64_t rbp;
    struct s_14189ace0_33 *v1;
    uint32_t v2, v5;
    struct s_14189ace0_34 *v3;
    struct s_14161dbe0_1 *v4;
    struct s_14189ace0_32 *v6;
    void *v7, *v11;
    int32_t v8;
    uint64_t v9, v12, v13;
    uint16_t v10;
    struct s_14161dbe0_0 *v14;
    uint8_t local_78[43];
    uint8_t local_4d[5];
    uint8_t local_48[8];

    v1 = (struct s_14189ace0_33 *)a2->f0xf0_64;
    v2 = (rbp & 0xffffffffffffff00) | 1;
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)(a2->f0x0_64 + 2192)));
    if (v1 != NULL) {
        if (__builtin_expect(!!(v1->f0x160_64 != (uint64_t)v3), 1)) {
            if (v1->f0x2d8_64 != (uint64_t)v3) {
                v1 = NULL;
                goto L_b5;
            }
            v1 = ((struct s_140a22620_33 *)(((char *)((void *)v1)) + 376));
        }
        *(uint8_t *)local_4d = 255;
        if ((uint8_t)sub_140a226f0(v1->f0x20_16, ((void *)(v1->f0x28_64)), a1->f0x10_32, local_4d) != 0) {
            return ((uint64_t)local_4d & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)local_4d == 1);
        }
        v2 = 0;
    }
L_b5:
    *(uint32_u *)&local_48[4] = 0;
    v4 = (struct s_14161dbe0_1 *)sub_144f12500(v3->f0x9c_32);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        v5 = 0;
    } else {
        if (a1->f0x30_8 == 1) {
            v6 = (struct s_14189ace0_32 *)a2->f0x0_64;
            v7 = ((char *)((void *)v6)) + 2264;
            if ((void *)local_48 != v7) {
                v8 = v6->f0x8dc_32;
                *(uint32_u *)&local_48[4] = v8;
                if (v8 != 0) {
                    v9 = 0;
                    for (;;) {
                        *(uint8_t *)(local_78 + v9 + 48) = *(uint8_t *)(((char *)(v7)) + v9);
                        v9 = v9 + 1;
                        if ((uint64_t)v8 == v9) break;
                    }
                }
            }
        }
        v10 = a1->f0x28_16;
        if (__builtin_expect(!!(v10 == 0), 1)) {
            v5 = 0;
        } else {
            v11 = (void *)a1->f0x20_64;
            *(uint32_u *)&local_4d[1] = v2;
            v12 = (uint32_t)v10 << 3;
            v13 = 0;
            for (;;) {
                v14 = ((struct s_14161db30_32 *)(*(ptr_u *)(((char *)(v11)) + v13)));
                if (v14 == NULL) goto continue_b13;
                if ((uint8_t)sub_14161dbe0(v14, v4, ((struct s_1400feec0_32 *)(local_48))) != 0) {
                    v5 = (uint32_t)sub_14378ac90(v14, v4, ((struct s_1400feec0_32 *)(local_48)), __noarg);
                    break;
                }
            continue_b13:
                v13 = v13 + 8;
                if (v12 == v13) {
                    v5 = 0;
                    break;
                }
            }
            v2 = *(uint32_u *)&local_4d[1];
        }
    }
    if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
        return v5;
    }
    sub_1412353f0(v1, a1->f0x10_32, (uint8_t)(2 - (uint8_t)v5));
    return v5;
}

int32_t sub_14189ae60(struct s_14189ae60_0 *a1, struct s_14189ae60_1 *a2, void *a3, struct s_14189ae60_3 *a4, uint8_t a5)
{
    uint64_t rdi;
    struct s_14189ae60_32 *v1;
    struct s_14189ae60_33 *v2;
    struct s_14189ae60_34 *v3;
    uint16_t v4;
    int32_t v5, v9, v11, v13, v15, v16, v19, v21, v22, v23, v25;
    uint64_t v6, v24;
    struct s_14378ad80_0 *v7;
    struct s_14189ae60_36 *v8;
    struct s_14189ae60_35 *v10;
    void *v12, *v17, *v20;
    uint128_t v14, v18;
    uint8_t local_3c[4];
    uint32_t local_38;
    uint32_t local_34;

    v1 = (struct s_14189ae60_32 *)a1->f0x0_64;
    v2 = (struct s_14189ae60_33 *)v1->f0x890_64;
    v3 = (struct s_14189ae60_34 *)sub_144de7c70(v1->f0x6e0_32);
    if (a2 == NULL) {
        return 0;
    }
    v4 = a2->f0x60_16;
    v5 = (rdi & 0xffffffffffffff00) | 1;
    if (v4 == 0) {
        return v5;
    }
    if ((a2->f0xba_8 & 0x20) != 0) {
        if ((a2->f0xbf_8 & 1) != 0) {
            v6 = sub_14378ad60(((void *)(a2->f0x58_64)), v4, 0);
            if (__builtin_expect(!!(sub_143158db0((uint32_t)v6) != 0), 0)) {
                return v5;
            }
        } else {
            if (a4->f0x0_32 == 0 || a4->f0x4_32 == 0) {
                return 0;
            }
            v7 = (struct s_14378ad80_0 *)sub_1401a2310(v2->f0x9c_32);
            if (v7 == NULL) {
                return 0;
            }
            v8 = (struct s_14189ae60_36 *)sub_145b6e3e0(v7, a4->f0x0_64);
            if (v8 == NULL) {
                return 0;
            }
            if (sub_14439d140(v8->f0x90_32, v8->f0xe9_8) != 0) {
                return v5;
            }
            if (v8->f0x90_32 != 0 && v8->f0xe9_8 == 0) {
                sub_14378ad80(v7, &local_34, a1->f0x100_64);
                if (__builtin_expect(!!((uint8_t)sub_140e35940(local_34) != 0), 0)) {
                    return v5;
                }
            }
        }
    } else {
        if ((a2->f0xb7_8 & 8) != 0) {
            if ((uint8_t)sub_1450976b0(v2, 1, 0) != 0) {
                return 0;
            }
            if (v3 != NULL && v3->f0x30_8 == 3) {
                if (__builtin_expect(!!((uint8_t)sub_1450976b0(v3, 1, 0) != 0), 0)) {
                    return 0;
                }
            }
        }
        sub_143784ea0(((uint64_t)(&local_38)), a1, a2, a5);
        v9 = local_38;
        *(uint32_u *)a3 = v9;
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
                    if (*(uint32_u *)(((char *)(v20)) + (v22 << 4)) != v9) goto continue_14189af57;
                    v23 = (v16 << 4) | v22;
                    if (v23 == -1) {
                        return 0;
                    }
                    v24 = ((v22 & 0xf) << 4) + ((uint64_t)v12 + (uint64_t)(v23 >> 4) * 272) + 20;
                    sub_143785890(((void *)(a2->f0x58_64)), a2->f0x60_16, local_3c);
                    v5 = (v24 & 0xffffffffffffff00) | (uint8_t)(sub_1403854c0(((struct s_140018d40_32 *)(v24)), local_3c) != 0);
                    return v5;
                continue_14189af57:
                    v25 = (v21 - 1) & v21;
                    v21 = v25;
                } while (v21 != 0);
            }
            if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
            v15 = v16 + 1;
        }
    }
    return 0;
}

void sub_14189b0e0(struct s_14189b0e0_0 *a1, struct s_14189b0e0_1 *a2, uint32_t a3)
{
    uint32_t v1, v4, v10, v11, v12, v14, v15, v16;
    uint64_t v2, v7, v13;
    void *v3, *v17;
    int32_t v5;
    struct s_14189b0e0_32 *v6, *v8;
    uint8_t v9;

    v1 = *(uint32_u *)&g_14abbef44;
    v2 = sub_14189b240(a3);
    v3 = ((char *)((void *)a1)) + 512;
    v4 = v1 + 5;
    sub_140004b40(((struct s_140004b40_0 *)(v3)));
    sub_14189b250(a1);
    v5 = a1->f0x1f8_32;
    v6 = ((struct s_140005a50_0 *)(((char *)((void *)a1)) + 264));
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v7 = (uint64_t)a1 + (int64_t)v5 * 12 + 264;
        v8 = v6;
        v9 = 1;
        do {
            v10 = a2->f0x10_32;
            for (;;) {
                if (v8->f0x0_32 != v10) goto continue_14189b159;
                v11 = v8->f0x8_32;
                if (v11 == 0) break;
                if (v11 == (uint32_t)v2) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(v3))); return;
                }
            continue_14189b159:
                v8 = ((struct s_140005a50_0 *)(((char *)((void *)v8)) + 12));
                if ((uint64_t)v8 == v7) {
                    if ((v9 & 1) == 0) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(v3))); return;
                    }
                    v12 = a1->f0x1f8_32;
                    if (v12 != 20) {
                        v13 = v12;
                        goto L_b10;
                    }
                    sub_1437a33b0(a1);
                    v14 = a1->f0x1f8_32;
                    if (v14 == 20) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(v3))); return;
                    }
                    v13 = v14;
                    goto L_b10;
                }
            }
            v15 = v8->f0x4_32;
            sub_14189b230(v8, v10, v4);
            if (v15 >= v1) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v3))); return;
            }
            v8->f0x8_32 = v2;
            v8 = ((struct s_140005a50_0 *)(((char *)((void *)v8)) + 12));
            v9 = 0;
        } while ((uint64_t)v8 != v7);
        sub_144d9dab0(((struct s_140004b40_0 *)(v3))); return;
    }
    v13 = 0;
L_b10:
    a1->f0x1f8_32 = v13 + 1;
    v16 = a2->f0x10_32;
    v17 = ((char *)((void *)v6)) + (int64_t)(int32_t)v13 * 12;
    *(uint32_u *)v17 = v16;
    *(uint32_u *)(((char *)(v17)) + 4) = v4;
    *(uint32_u *)(((char *)(v17)) + 8) = v2;
    sub_144d9dab0(((struct s_140004b40_0 *)(v3))); return;
}

void sub_14189b230(struct s_14189b230_0 *a1, uint32_t a2, uint32_t a3)
{
    a1->f0x0_32 = a2;
    a1->f0x4_32 = a3;
    return;
}

int32_t sub_14189b240(uint32_t a1)
{
    return *(uint16_u *)&g_14abbef44 | (a1 << 16);
}

void sub_14189b250(struct s_14189b250_0 *a1)
{
    void *v1, *v3;
    int32_t v2;
    uint64_t v4;
    uint32_t v5;

    v1 = ((char *)((void *)a1)) + 512;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x1f8_32;
    if (v2 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v3 = ((char *)((void *)a1)) + (int64_t)v2 * 12 + 260;
    v4 = (int64_t)v2 + 1;
    do {
        v5 = *(uint32_u *)v3;
        if (v5 == 0) goto continue_14189b28a;
        if ((uint8_t)sub_1457d22d0((uint16_t)v5) != 0) {
            *(uint32_u *)v3 = 0;
        }
    continue_14189b28a:
        v4 = v4 - 1;
        v3 = ((char *)(v3)) - 12;
    } while (v4 > 1);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

uint64_t class_146505a00::vf21(void *a2)
{
    struct s_14189b2c0_33 *v1;
    struct s_14189b2c0_34 *v2;
    struct s_14189b2c0_35 *v3;
    uint32_t v4, v8, v13;
    uint64_t v5, v6, v9;
    uint16_t v7, v12;
    struct s_14189b2c0_38 *v10;
    void *v11;
    struct s_14189b2c0_36 *v14;
    uint32_t local_44;

    v1 = ((struct s_14189b2c0_33 *)(*(ptr_u *)a2));
    v2 = (struct s_14189b2c0_34 *)v1->f0x890_64;
    v3 = (struct s_14189b2c0_35 *)sub_144de7c70(v1->f0x6e0_32);
    if (v3 != NULL) {
        if (v3->f0x30_8 == 3) {
            v4 = v3->f0x9c_32;
            v5 = sub_144ef6280(v4);
            v6 = sub_144da10f0(v4);
            if (v5 != 0) {
                if (*(int8_t *)(v5 + 37) < 0 || *(int8_t *)(v5 + 177) < 0) goto L_14189b3ea;
            }
            if (v6 == 0) goto L_14189b34c;
            if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v6 + 288)), 366) == -1) goto L_14189b34c;
        L_14189b3ea:
            sub_141777370(&local_44, v2);
            v7 = this->f0x58_16;
            if (v7 == 0) {
                return 0;
            }
            v8 = local_44;
            v9 = 0;
            do {
                v10 = ((struct s_14189b2c0_38 *)(*(ptr_u *)(this->f0x50_64 + (v9 << 3))));
                if ((uint8_t)sub_14189b500(((void *)(v10->f0x28_64)), v10->f0x30_16, v8) == 0) goto continue_b22;
                if (v10->f0x16_8 == 1) {
                    if ((*(uint8_t *)(sub_144e59150(v2->f0x9c_32) + 43) & 8) != 0) goto continue_b22;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if ((uint8_t)sub_14189b4e0(*(uint32_u *)(*(uint64_u *)a2 + 2240), v10->f0x10_32) != 0) {
                    v11 = ((char *)((void *)this)) + 80;
                    return *(uint64_u *)(*(uint64_u *)v11 + (v9 << 3));
                }
            continue_b22:
                v9 = v9 + 1;
            } while (v7 != v9);
            return 0;
        }
    }
L_14189b34c:
    sub_141777370(&local_44, v2);
    v12 = this->f0x58_16;
    if (v12 == 0) {
        return 0;
    }
    v13 = local_44;
    v9 = 0;
    do {
        v14 = ((struct s_14189b2c0_36 *)(*(ptr_u *)(this->f0x50_64 + (v9 << 3))));
        if ((uint8_t)sub_14189b500(((void *)(v14->f0x28_64)), v14->f0x30_16, v13) == 0 || v14->f0x15_8 != 0) goto continue_b14;
        if (v14->f0x16_8 == 1) {
            if ((*(uint8_t *)(sub_144e59150(v2->f0x9c_32) + 43) & 8) != 0) goto continue_b14;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((uint8_t)sub_14189b4e0(*(uint32_u *)(*(uint64_u *)a2 + 2240), v14->f0x10_32) != 0) {
            v11 = ((char *)((void *)this)) + 80;
            return *(uint64_u *)(*(uint64_u *)v11 + (v9 << 3));
        }
    continue_b14:
        v9 = v9 + 1;
    } while (v12 != v9);
    return 0;
}

int8_t sub_14189b4e0(uint32_t a1, uint32_t a2)
{
    if (((uint8_t)((a2 >> 20) & 1) | (a2 == 0)) != 0) {
        return 1;
    }
    return (a1 & a2) != 0;
}

int8_t sub_14189b500(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        return 1;
    }
    v1 = (uint32_t)a2 << 2;
    v2 = ((char *)(a1)) + v1;
    while (*(uint32_u *)a1 != a3) {
        if (v1 == 4) {
            a1 = v2;
            break;
        }
        a1 = ((char *)(a1)) + 4;
        v1 = v1 - 4;
    }
    return a1 != v2;
}

struct s_14189b530_0 *sub_14189b530(struct s_14189b530_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = 0;
    do {
        v2 = ((char *)((void *)a1)) + v1;
        *(uint32_u *)(((char *)(v2)) + 40) = 0;
        sub_14189b750(((struct s_14189b750_0 *)(((char *)(v2)) + 16)));
        *(uint32_u *)(((char *)(v2)) + 72) = 0;
        sub_14189b750(((struct s_14189b750_0 *)(((char *)(v2)) + 48)));
        *(uint32_u *)(((char *)(v2)) + 104) = 0;
        sub_14189b750(((struct s_14189b750_0 *)(((char *)(v2)) + 80)));
        *(uint32_u *)(((char *)(v2)) + 136) = 0;
        sub_14189b750(((struct s_14189b750_0 *)(((char *)(v2)) + 112)));
        *(uint32_u *)(((char *)(v2)) + 168) = 0;
        sub_14189b750(((struct s_14189b750_0 *)(((char *)(v2)) + 144)));
        *(uint32_u *)(((char *)(v2)) + 200) = 0;
        sub_14189b750(((struct s_14189b750_0 *)(((char *)(v2)) + 176)));
        *(uint32_u *)(((char *)(v2)) + 232) = 0;
        sub_14189b750(((struct s_14189b750_0 *)(((char *)(v2)) + 208)));
        *(uint32_u *)(((char *)(v2)) + 264) = 0;
        sub_14189b750(((struct s_14189b750_0 *)(((char *)(v2)) + 240)));
        *(uint32_u *)(((char *)(v2)) + 296) = 0;
        sub_14189b750(((struct s_14189b750_0 *)(((char *)(v2)) + 272)));
        *(uint32_u *)(((char *)(v2)) + 328) = 0;
        sub_14189b750(((struct s_14189b750_0 *)(((char *)(v2)) + 304)));
        *(uint32_u *)(((char *)(v2)) + 360) = 0;
        sub_14189b750(((struct s_14189b750_0 *)(((char *)(v2)) + 336)));
        *(uint32_u *)(((char *)(v2)) + 392) = 0;
        sub_14189b750(((struct s_14189b750_0 *)(((char *)(v2)) + 368)));
        *(uint32_u *)(((char *)(v2)) + 424) = 0;
        sub_14189b750(((struct s_14189b750_0 *)(((char *)(v2)) + 400)));
        *(uint32_u *)(((char *)(v2)) + 456) = 0;
        sub_14189b750(((struct s_14189b750_0 *)(((char *)(v2)) + 432)));
        *(uint32_u *)(((char *)(v2)) + 488) = 0;
        sub_14189b750(((struct s_14189b750_0 *)(((char *)(v2)) + 464)));
        *(uint32_u *)(((char *)(v2)) + 520) = 0;
        sub_14189b750(((struct s_14189b750_0 *)(((char *)(v2)) + 496)));
        *(uint32_u *)(((char *)(v2)) + 552) = 0;
        sub_14189b750(((struct s_14189b750_0 *)(((char *)(v2)) + 528)));
        *(uint32_u *)(((char *)(v2)) + 584) = 0;
        sub_14189b750(((struct s_14189b750_0 *)(((char *)(v2)) + 560)));
        *(uint32_u *)(((char *)(v2)) + 616) = 0;
        sub_14189b750(((struct s_14189b750_0 *)(((char *)(v2)) + 592)));
        *(uint32_u *)(((char *)(v2)) + 648) = 0;
        sub_14189b750(((struct s_14189b750_0 *)(((char *)(v2)) + 624)));
        *(uint32_u *)(((char *)(v2)) + 680) = 0;
        sub_14189b750(((struct s_14189b750_0 *)(((char *)(v2)) + 656)));
        *(uint32_u *)(((char *)(v2)) + 712) = 0;
        sub_14189b750(((struct s_14189b750_0 *)(((char *)(v2)) + 688)));
        *(uint32_u *)(((char *)(v2)) + 744) = 0;
        sub_14189b750(((struct s_14189b750_0 *)(((char *)(v2)) + 720)));
        *(uint32_u *)(((char *)(v2)) + 776) = 0;
        sub_14189b750(((struct s_14189b750_0 *)(((char *)(v2)) + 752)));
        *(uint32_u *)(((char *)(v2)) + 808) = 0;
        sub_14189b750(((struct s_14189b750_0 *)(((char *)(v2)) + 784)));
        *(uint32_u *)(((char *)(v2)) + 840) = 0;
        sub_14189b750(((struct s_14189b750_0 *)(((char *)(v2)) + 816)));
        *(uint32_u *)(((char *)(v2)) + 872) = 0;
        sub_14189b750(((struct s_14189b750_0 *)(((char *)(v2)) + 848)));
        *(uint32_u *)(((char *)(v2)) + 880) = 0;
        sub_14189b770(((struct s_14189b770_0 *)(v2)));
        v1 = v1 + 888;
    } while (v1 != 0x56b8);
    a1->f0x56b8_32 = 0;
    return a1;
}

void sub_14189b750(struct s_14189b750_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0x3f800000;
    a1->f0xc_8 = 0;
    a1->f0x10_32 = 0;
    a1->f0x14_8 = 1;
    a1->f0x18_32 = 0;
    return;
}

void sub_14189b770(struct s_14189b770_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0xc_8 = 0;
    a1->f0x370_32 = 0;
    return;
}

uint64_t sub_14189b790(void *a1)
{
    struct s_14189b790_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14189b790_33 *v3;
    uint64_t local_8;

    v1 = ((struct s_14189b790_32 *)(*(ptr_u *)a1));
    v3 = (struct s_14189b790_33 *)v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_8 = (uint64_t)v3;
    if (__builtin_expect(!!(v2 <= (uint64_t)v3 && v2 + 0x1fffff >= (uint64_t)v3), 0)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (__builtin_expect(!!(((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_14189b790_33 *)local_8;
            v1 = ((struct s_14189b790_32 *)(*(ptr_u *)a1));
        }
    }
    return sub_14189b820(((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v3->f0x10_64 + 40) + 56) + 152))), v1->f0x8_32, v1->f0x10_32, v1->f0x18_32 != 0);
}

uint64_t sub_14189b820(void *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    void *v1;
    uint8_t v2;
    struct s_140bb3980_0 *v3;

    v1 = *(ptr_u *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)*(uint8_t *)(((char *)(a1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48);
    v2 = *(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_149fee6b8 + 192);
    if (v2 != 255) {
        v3 = ((struct class_146560330 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v2 << 3) + 16)));
        if (v3 != NULL) {
            v1 = (void *)sub_140bb3980(v3, a2, a3, a4, 0, 0);
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_14189b880(struct s_14189b8a0_0 *a1, void *a2)
{
    if (a2 == NULL) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14189b8a0)(a1, 2)));
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14189b8a0)(a1, (uint8_t)(2 - (*(uint32_u *)a2 == 7)))));
}

void sub_14189b8a0(struct s_14189b8a0_0 *a1, uint8_t a2)
{
    if (a1->f0x760_8 < a2) {
        a1->f0x760_8 = a2;
    }
    return;
}

void sub_14189b8b0(struct s_14189b8b0_0 *a1)
{
    float v1;
    int32_t v2, v5, v8;
    int64_t v3;
    void *v4, *v7;
    uint64_t v6, v9;

    v1 = a1->f0xdc_f32;
    v2 = (f32_to_i32_trunc(f32_round_ceil(v1 * 0.03125f)) << 3) + (f32_to_i64_trunc(v1 * v1 * 0.0030679617f) << 1) + 20;
    if (v2 <= a1->f0x104_32) {
        return;
    }
    v3 = v2;
    if (a1->f0x100_32 < v2) {
        v4 = (void *)sub_144d9c140(8, v3 << 3);
        v5 = a1->f0x104_32;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            memcpy(v4, ((void *)(a1->f0x108_64)), (uint64_t)v5 << 3);
        }
        v6 = a1->f0x108_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x108_64 = (uint64_t)v4;
        a1->f0x100_32 = v2;
    }
    if (a1->f0x110_32 * 1392 / 100 < v2) {
        sub_14189ba50(((struct s_1400262f0_0 *)(((char *)((void *)a1)) + 272)), v2);
    }
    if (a1->f0x138_32 * 1392 / 100 < v2) {
        sub_1454e39d0(((struct s_14016dd30_0 *)(((char *)((void *)a1)) + 312)), v2);
    }
    a1->f0x130_32 = f32_to_i64_trunc((float)v3 * 0.5f);
    if (a1->f0x120_32 >= v2) {
        return;
    }
    v7 = (void *)sub_144d9c140(8, v3 << 3);
    v8 = a1->f0x124_32;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        memcpy(v7, ((void *)(a1->f0x128_64)), (uint64_t)v8 << 3);
    }
    v9 = a1->f0x128_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x128_64 = (uint64_t)v7;
    a1->f0x120_32 = v2;
    return;
}

void sub_14189ba50(struct s_14189ba50_0 *a1, uint32_t a2)
{
    void *v1, *v14, *v15, *v17, *v18, *v19, *v26;
    uint32_t v2, v20, v21, v22, v23, v24, v28, v30, v31, v32;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v25;
    uint128_t v27, v29;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 272;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v11 + v12))) + 8) = 0x8080808080808080;
        v12 = v12 + 272;
    } while (v10 != v12);
    if (__builtin_expect(!!(v2 == 0), 1)) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v13 = (uint64_t)v2 * 272 + (uint64_t)v1;
    v14 = v1;
    for (;;) {
        v15 = ((char *)(v14)) + 16;
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b8;
            v18 = (void *)a1->f0x8_64;
            v19 = ((char *)(v15)) + (v16 << 4);
            v20 = *(uint32_u *)v19;
            v21 = a1->f0x0_32 - 1;
            v22 = ((v20 >> 16) ^ v20) * 0x85ebca6b;
            v23 = ((v22 >> 13) ^ v22) * 0xc2b2ae35;
            v24 = (v23 >> 16) ^ v23;
            v25 = (v24 >> 7) & v21;
            v26 = ((char *)(v18)) + v25 * 272;
            v27 = *(uint128_t *)v26;
            v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
            if (v28 == 0) {
                for (;;) {
                    v25 = ((uint32_t)v25 + 1) & v21;
                    v26 = ((char *)(v18)) + v25 * 272;
                    v29 = *(uint128_t *)v26;
                    v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                    if (v30 != 0) {
                        v31 = v30;
                        break;
                    }
                }
            } else {
                v31 = v28;
            }
            v32 = ctz32(v31);
            *(uint8_t *)(((char *)(v26)) + v32) = (uint8_t)v24 & 0x7f;
            *(uint128_u *)(((char *)(v26)) + (v32 << 4) + 16) = *(uint128_u *)v19;
            *(uint8_t *)v17 = 128;
        continue_b8:
            v16 = v16 + 1;
        } while (v16 != 16);
        v14 = ((char *)(v14)) + 272;
        if ((uint64_t)v14 == v13) break;
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}

int8_t class_14662b170::vf24()
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!(*(uint32_u *)&g_14abbef40 - this->f0x200_32 > 4000), 0)) {
        v1 = sub_14189bc60(this);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}

uint64_t sub_14189bc60(struct class_14662b170 *a1)
{
    uint32_t v1;

    v1 = a1->f0x84_32 | a1->f0x70_32 | a1->f0x98_32 | a1->f0xac_32;
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v1 != 0);
}

struct class_146647b40 *class_146647b40::ctor()
{
    this->vt = ((struct class_146647b40_vtbl *)((void *)&g_146647b40));
    this->f0x8_64 = 0;
    return this;
}

void *sub_14189bca0(void)
{
    struct s_14189bca0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e56c48));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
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
                sub_14189bd40(((struct s_1400095e0_35 *)(v10)));
                return v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    return NULL;
}

struct s_14189bd40_0 *sub_14189bd40(struct s_14189bd40_0 *a1)
{
    a1->f0x20_64 = 0;
    *(uint128_u *)a1 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 12) = 0;
    return a1;
}

struct class_1465b58d0 *class_1465b58d0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465b58d0_vtbl *)((void *)&g_1465b58d0));
    this->f0x140_64 = (uint64_t)"pH";
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 424)));
    this->vt = ((struct class_1465b58d0_vtbl *)((void *)&g_14654d990));
    this->f0x140_64 = (uint64_t)"pH";
    ((struct class_1465b58a0 *)((struct class_1465b58a0 *)((uint64_t)this + 328)))->dtor();
    ((struct class_14654d990 *)((struct class_14654d990 *)this))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 216);
    }
    return this;
}

void class_14654d990::dtor()
{
    this->vt = ((struct class_14654d990_vtbl *)((void *)&g_14654d990));
    ((struct class_14655d9a0 *)((struct class_14655d9a0 *)this))->dtor(); return;
}

void class_14655d9a0::dtor()
{
    uint64_t v1, v3, v5;
    struct s_1441d46c0_1 *v2;
    struct s_1441d46c0_1 *v4;
    struct s_1441d46c0_1 *v6;

    this->vt = ((struct class_14655d9a0_vtbl *)((void *)&g_14655d9a0));
    v1 = this->f0xe8_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        for (;;) {
            v2 = (struct s_1441d46c0_1 *)this->f0xd8_64;
            if (v2 != NULL) {
                sub_1441d46c0(((struct s_1441d46c0_0 *)(((char *)((void *)this)) + 216)), v2);
                v1 = this->f0xe8_64;
            }
            if (v1 == 0) break;
        }
    }
    v3 = this->f0xd0_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        for (;;) {
            v4 = (struct s_1441d46c0_1 *)this->f0xc0_64;
            if (v4 != NULL) {
                sub_1441d46c0(((struct s_1441d46c0_0 *)(((char *)((void *)this)) + 192)), v4);
                v3 = this->f0xd0_64;
            }
            if (v3 == 0) break;
        }
    }
    v5 = this->f0xb8_64;
    if (__builtin_expect(!!(v5 == 0), 1)) {
        return;
    }
    for (;;) {
        v6 = (struct s_1441d46c0_1 *)this->f0xa8_64;
        if (v6 != NULL) {
            sub_1441d46c0(((struct s_1441d46c0_0 *)(((char *)((void *)this)) + 168)), v6);
            v5 = this->f0xb8_64;
        }
        if (v5 == 0) break;
    }
    return;
}

void class_1465b58a0::dtor()
{
    void *v1;

    this->vt = ((struct class_1465b58a0_vtbl *)((void *)&g_1465b58a0));
    if (__builtin_expect(!!((uint8_t)this->vf4() != 0), 0)) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4af0, 1, __noarg, 467, 0x3c0c0ab9, 6, this->f0x18_64);
        this->vt->vf3(this, 1);
        v1 = (void *)(uint64_t)this->vt;
    } else {
        v1 = (void *)&g_1465b58a0;
    }
    ((fn_t)*(uint64_u *)(((char *)(v1)) + 16))();
    ((struct class_1465b5890 *)((struct class_1465b5890 *)((uint64_t)this + 8)))->dtor(); return;
}

void class_1465b5890::dtor()
{
    this->vt = ((struct class_1465b5890_vtbl *)((void *)&g_1465b5890));
    sub_14189bf60(this); return;
}

int8_t class_1465b58a0::vf4()
{
    void *v1;

    v1 = (void *)this->f0x38_64;
    if (v1 == NULL) {
        return 0;
    }
    return *(uint32_u *)v1 == 1;
}
