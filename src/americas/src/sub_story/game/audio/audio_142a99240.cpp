#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a99240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/vfx/vfx_1400c0340.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/renderer/renderer_140115aa0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14014c950.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/script/script_14018ad80.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_1401f6780.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/peds/peds_140219500.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/peds/peds_14023c3f0.h"
#include "americas/src/sub_story/game/peds/peds_14023c450.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/scene/scene_140345430.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/audio/audio_1404a4f40.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/task/ai_14050cca0.h"
#include "americas/src/sub_story/game/system/system_140518660.h"
#include "americas/src/sub_story/game/system/system_140518a00.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405ce800.h"
#include "americas/src/sub_story/game/script/script_14060bd40.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/task/ai_140628580.h"
#include "americas/src/sub_story/game/scene/scene_140639000.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140792680.h"
#include "americas/src/sub_story/game/animation/animation_1407cd510.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/script/script_1408b1720.h"
#include "americas/src/sub_story/game/script/script_1408b2630.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_1409b30d0.h"
#include "americas/src/sub_story/game/peds/peds_140a5c2e0.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/script/script_140c25530.h"
#include "americas/src/sub_story/game/script/script_140c256e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c807d0.h"
#include "americas/src/sub_story/game/task/ai_140d87a10.h"
#include "americas/src/sub_story/game/frontend/frontend_140dab5c0.h"
#include "americas/src/sub_story/game/script/script_140e12350.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/script/script_140e62060.h"
#include "americas/src/sub_story/game/peds/peds_140e80d00.h"
#include "americas/src/sub_story/game/peds/peds_140e81040.h"
#include "americas/src/sub_story/game/peds/peds_140e810f0.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/system/system_140f2e680.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/audio/audio_14116f0a0.h"
#include "americas/src/sub_story/game/physics/physics_14124ba30.h"
#include "americas/src/sub_story/game/renderer/renderer_1412806a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b7bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b7c80.h"
#include "americas/src/sub_story/game/audio/audio_1412b7cc0.h"
#include "americas/src/sub_story/game/text/text_1412b7d00.h"
#include "americas/src/sub_story/game/scene/scene_14133a950.h"
#include "americas/src/sub_story/game/control/control_1413940c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c1780.h"
#include "americas/src/sub_story/game/system/system_14165d0b0.h"
#include "americas/src/sub_story/game/physics/physics_1416cf400.h"
#include "americas/src/sub_story/game/renderer/renderer_141739c80.h"
#include "americas/src/sub_story/game/audio/audio_1417aa750.h"
#include "americas/src/sub_story/game/system/system_14193d200.h"
#include "americas/src/sub_story/game/text/text_14195b080.h"
#include "americas/src/sub_story/game/audio/audio_1419ab780.h"
#include "americas/src/sub_story/game/stats/stats_141aa94c0.h"
#include "americas/src/sub_story/game/audio/audio_141aba180.h"
#include "americas/src/sub_story/game/network/network_141b82100.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdf310.h"
#include "americas/src/sub_story/game/network/network_141cf89e0.h"
#include "americas/src/sub_story/game/scene/scene_141f70eb0.h"
#include "americas/src/sub_story/game/system/system_141f7f4f0.h"
#include "americas/src/sub_story/game/task/ai_141fc0750.h"
#include "americas/src/sub_story/game/task/ai_141fc07e0.h"
#include "americas/src/sub_story/game/script/script_141fc08a0.h"
#include "americas/src/sub_story/game/script/script_141fc08d0.h"
#include "americas/src/sub_story/game/system/system_141fc0910.h"
#include "americas/src/sub_story/game/renderer/renderer_142449c80.h"
#include "americas/src/sub_story/game/audio/audio_1425ac840.h"
#include "americas/src/sub_story/game/audio/audio_1425ac930.h"
#include "americas/src/sub_story/game/audio/audio_1425ace60.h"
#include "americas/src/sub_story/game/audio/audio_1425ad3d0.h"
#include "americas/src/sub_story/game/audio/audio_142a8ccc0.h"
#include "americas/src/sub_story/game/audio/SPOKEN.h"
#include "americas/src/sub_story/game/script/script_142aa2a20.h"
#include "americas/src/sub_story/game/task/ai_142d5e6e0.h"
#include "americas/src/sub_story/game/animation/animation_14315b180.h"
#include "americas/src/sub_story/game/text/text_14375adf0.h"
#include "americas/src/sub_story/game/audio/audio_1443d2420.h"
#include "americas/src/sub_story/game/audio/audio_1443d2dc0.h"
#include "americas/src/sub_story/game/audio/audio_1443d2df0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/scene/scene_144efc720.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/task/ai_144fe0ba0.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/network/network_145086440.h"
#include "americas/src/sub_story/game/network/network_1450864d0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/task/ai_1450e52f0.h"
#include "americas/src/sub_story/game/audio/audio_1450f7570.h"
#include "americas/src/sub_story/game/audio/audio_1450f7620.h"
#include "americas/src/sub_story/game/audio/audio_1451a7560.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/audio/audio_1451dc740.h"
#include "americas/src/sub_story/game/audio/audio_145212d60.h"
#include "americas/src/sub_story/game/renderer/renderer_145216f80.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3020.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/task/ai_1452ec100.h"
#include "americas/src/sub_story/game/peds/peds_1453163e0.h"
#include "americas/src/sub_story/game/camera/camera_1453e9ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_14546af90.h"
#include "americas/src/sub_story/game/audio/audio_14546afb0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/peds/peds_145478b60.h"
#include "americas/src/sub_story/game/audio/audio_145513000.h"
#include "americas/src/sub_story/game/audio/audio_14556b470.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456ecf50.h"
#include "americas/src/sub_story/game/system/system_1458276d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591b310.h"
#include "americas/src/sub_story/game/audio/audio_1459bbbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce04a0.h"

int32_t sub_142a99240(struct s_142a99240_0 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x1e4_32;
    v2 = (void *)a1->f0x28_64;
    if (__builtin_expect(!!(((v2 == NULL) | (v1 >= a1->f0x30_16)) == 0), 0)) {
        return sub_142a99280(((struct s_1402249b0_0 *)(((char *)(v2)) + (uint64_t)v1 * 224)), a1->f0x1bc_32);
    }
    return 0;
}

int32_t sub_142a99280(struct s_1408b19b0_0 *a1, int32_t a2)
{
    struct s_142a99280_32 *v1;
    uint32_t v2;
    struct s_142a99280_33 *v3;

    v1 = (struct s_142a99280_32 *)sub_1408b19b0(a1, (uint32_t)a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_142a99280_33 *)v1->f0x30_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0x10_32;
        }
    }
    return v2;
}

int32_t sub_142a992b0(struct s_142a992b0_0 *a1)
{
    uint32_t v1, v3;
    void *v2;
    struct s_142a992b0_32 *v4;

    v1 = a1->f0x1e4_32;
    v2 = (void *)a1->f0x28_64;
    if (((v2 == NULL) | (v1 >= a1->f0x30_16)) != 0) {
        v3 = 4;
    } else {
        v4 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v2)) + (uint64_t)v1 * 224 + 160)));
        if (v4 == NULL) {
            v3 = 4;
        } else {
            v3 = v4->f0x10_32;
        }
    }
    return v3;
}

int8_t sub_142a992f0(struct s_142a992f0_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v7;
    float v2;
    uint16_t v3;
    void *v4;
    uint64_t v5, v8;
    struct s_1408b19b0_0 *v6;

    v1 = a1->f0x1e4_32;
    if ((int32_t)v1 < 0) {
        return 0;
    }
    if (a3 == 0) {
        v2 = a1->f0x1f4_f32;
        v3 = a1->f0x30_16;
        v4 = (void *)a1->f0x28_64;
        v5 = (uint64_t)v1 + 1;
        if (__builtin_expect(!!(v2 == 0.0f), 0)) {
            if (__builtin_expect(!!((uint32_t)v5 >= v3), 1)) {
                return 0;
            }
            v6 = ((struct s_1402249b0_0 *)(((char *)(v4)) + v5 * 224));
            goto L_b11;
        }
        v6 = ((struct s_1402249b0_0 *)(((char *)(v4)) + (uint64_t)((uint32_t)v5 % v3) * 224));
    } else {
        if (v1 >= a1->f0x30_16) {
            return 0;
        }
        v6 = (struct s_1408b19b0_0 *)((uint64_t)v1 * 224 + a1->f0x28_64);
    }
    if (v6 == NULL) {
        return 0;
    }
L_b11:
    v7 = a1->f0x1c0_32;
    if ((uint32_t)sub_1416cf780(v6, v7) == 0) {
        if ((uint32_t)sub_140add8c0(v6, v7) == 0) {
            return 0;
        }
    }
    v8 = sub_1456ecf80(v6, v7);
    *(uint32_u *)a2 = v8;
    return (int32_t)v8 > -1;
}

void sub_142a993b0(struct s_142a993b0_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x218_8;
    if ((v1 & 0x20) == 0) {
        a1->f0x218_8 = v1 | 0x20;
    }
    return;
}

void sub_142a993d0(struct s_142a993d0_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x218_8;
    if ((v1 & 0x10) == 0) {
        a1->f0x218_8 = v1 | 0x10;
    }
    return;
}

void sub_142a993f0(struct s_142a993f0_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x218_8;
    if ((v1 & 0x10) != 0) {
        a1->f0x218_8 = v1 & 0xef;
    }
    return;
}

int32_t sub_142a99410(struct s_142a99410_0 *a1)
{
    uint32_t v1;

    sub_1417aa750(a1);
    sub_141aba180(a1);
    v1 = (uint32_t)sub_1458276d0(a1->f0x19c_32, a1->f0x218_8);
    return v1 + (v1 == 0);
}

void sub_142a99450(struct s_142a99450_0 *a1, struct s_142a99450_1 *a2)
{
    uint32_t v1, v2, v4, v6;
    int32_t v3, v5;
    void *v7, *v8;

    if ((int32_t)a1->f0x1e4_32 >= a1->f0x30_16) {
        return;
    }
    v1 = a1->f0x19c_32;
    v2 = v1 - 1;
    if (v2 <= 4) {
        sub_142a99620(a1); return;
    }
    if (__builtin_expect(!!(v1 - 6 > 1), 1)) {
        return;
    }
    v3 = a1->f0x1e8_32;
    if (__builtin_expect(!!(a2->f0x29_8 != 1), 1)) {
        v4 = v3;
    } else if ((int8_t)a1->f0x218_8 < 0) {
        v4 = v3;
    } else {
        v5 = a2->f0x20_32;
        if ((a1->f0x219_8 & (v5 > v3)) != 0) {
            v4 = v3;
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2, a2, v2)   == 0) {
            v4 = v5;
        } else {
            a1->f0x1ec_32 = a2->f0x24_32;
            v4 = v5;
        }
        a1->f0x219_8 = a1->f0x219_8 | 1;
    }
    if (a2->f0x2a_8 == 1) {
        a1->f0x219_8 = a1->f0x219_8 | 2;
        a1->f0x1ec_32 = 0xffffffff;
        v4 = 0xffffffff;
    }
    v6 = a1->f0x1e4_32;
    v7 = (void *)a1->f0x28_64;
    if (((v7 == NULL) | (v6 >= a1->f0x30_16)) != 0) {
        sub_142a99620(a1); return;
    }
    v8 = ((char *)(v7)) + (uint64_t)v6 * 224;
    if (v4 != a1->f0x1e8_32) {
        sub_142a99580(((struct s_1402249b0_0 *)(v8)));
        a1->f0x1e8_32 = v4;
    }
    if (a2->f0x28_8 == 0) {
        sub_142a995d0(((struct s_1402249b0_0 *)(v8)));
    }
    sub_142a99620(a1); return;
}

int32_t sub_142a99580(struct s_142a99580_0 *a1)
{
    uint64_t v1, v3;
    struct s_142a99580_0 *v2;

    v1 = sub_14546af90(a1);
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    v2 = a1;
    v3 = 0;
    do {
        if ((uint8_t)sub_140ad7620(((struct s_1403222f0_0 *)(v2->f0x18_64))) == 0) {
            sub_1412806a0(v2);
        }
        v3 = v3 + 1;
        v1 = (uint32_t)sub_14546af90(a1);
        v2 = ((struct s_1402249b0_0 *)(((char *)((void *)v2)) + 72));
    } while (v3 < v1);
    return v1;
}

int32_t sub_142a995d0(struct s_142a995d0_0 *a1)
{
    uint64_t v1, v3;
    struct s_142a995d0_0 *v2;

    v1 = sub_14546af90(a1);
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    v2 = a1;
    v3 = 0;
    do {
        if ((uint8_t)sub_140ad7620(((struct s_1403222f0_0 *)(v2->f0x18_64))) != 0) {
            sub_1412806a0(v2);
        }
        v3 = v3 + 1;
        v1 = (uint32_t)sub_14546af90(a1);
        v2 = ((struct s_1402249b0_0 *)(((char *)((void *)v2)) + 72));
    } while (v3 < v1);
    return v1;
}

void sub_142a99620(struct s_142a99620_0 *a1)
{
    uint32_t v1;

    sub_142a993b0(a1);
    v1 = a1->f0x19c_32;
    if (v1 != 5) {
        if (v1 == 6) {
            if ((uint8_t)sub_140adbeb0(a1) == 0) {
                a1->f0x19c_32 = 7;
                sub_1419ab780(((struct class_14631d268 *)(a1)), 3); return;
            }
        }
        return;
    }
    a1->f0x19c_32 = 7;
    sub_1419ab780(((struct class_14631d268 *)(a1)), 3); return;
}

void sub_142a99670(struct s_142a99670_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    void *v2, *v4;
    uint16_t v3;
    uint64_t v5;
    uint8_t local_44[20];

    v1 = a5;
    sub_142a993d0(((struct s_1405ab720_37 *)(a1)));
    if (a1->f0x19c_32 - 3 > 4) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 88;
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    v3 = a1->f0x80_16;
    if (v3 != 0) {
        v4 = (void *)a1->f0x78_64;
        v5 = 0;
        do {
            if (*(uint32_u *)(*(uint64_u *)(((char *)(v4)) + (v5 << 3)) + 16) == 29) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v2))); return;
            }
            v5 = v5 + 1;
        } while (v3 != v5);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
    sub_142a99730(((struct s_140003340_34 *)(local_44)), (uint8_t)a2, a3, a4, v1);
    sub_140add3d0(a1, ((struct s_140add3d0_1 *)(local_44)));
    return;
}

struct s_142a99730_0 *sub_142a99730(struct s_142a99730_0 *a1, uint64_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;

    v1 = a5;
    sub_140adcb90(((struct s_140adca10_0 *)(a1)));
    a1->f0x10_32 = insert128(insert128(insert128((uint128_t)(uint32_t)a2, a3, 8, 8), a4, 16, 8), v1, 24, 8);
    sub_142aa2a20(a1);
    return a1;
}

int8_t sub_142a99790(struct s_142a99790_0 *a1, uint32_t a2)
{
    uint64_t rax;
    struct s_142a99790_32 *v1;
    uint32_t v2, v12, v13, v14, v19, v20, v21, v25, v26, v27;
    struct s_144fe0ba0_0 *v3;
    struct s_142a99790_33 *v4;
    struct s_142a99790_34 *v5;
    uint16_t v6;
    void *v7, *v9, *v15, *v17, *v22, *v23, *v28, *v29;
    struct s_142a99790_35 *v8;
    uint64_t v10, v16, v18, v24, v30;
    uint8_t v11;

    if (__builtin_expect(!!(a2 == 22), 1)) {
        if ((a1->f0x219_8 & 0x20) != 0) {
            return 0 & 1;
        }
    } else {
        if (a2 != 20) {
            return 1 & 1;
        }
        v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
        if (v1 == NULL) {
            return 1 & 1;
        }
        v2 = v1->f0x9c_32;
        v3 = (struct s_144fe0ba0_0 *)sub_144f02de0(v2);
        v4 = (struct s_142a99790_33 *)sub_144da6540(v2);
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            v5 = (struct s_142a99790_34 *)v4->f0x1070_64;
        }
        v6 = a1->f0x40_16;
        if (v6 == 0) {
            return 0 & 1;
        }
        v7 = (void *)a1->f0x38_64;
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        if (v3 == NULL) {
            if (v5 == NULL) {
                return 0 & 1;
            }
            v9 = ((char *)(v7)) + 88;
            v10 = 1;
            v11 = 1;
            for (;;) {
                v12 = *(uint32_u *)v9;
                if (v12 == 0x1ffff) goto continue_142a99924;
                v13 = v12 & 0x1ffff;
                v14 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v13 << 2));
                if ((~v14 & v8->f0x30_32) != 0 || (v14 & 0x7fe0000) != (v12 & 0xfffe0000)) goto continue_142a99924;
                v15 = (void *)v8->f0x0_64;
                if (v15 == NULL) goto continue_142a99924;
                v16 = (uint64_t)v15 + v13 * v8->f0x8_32;
                if (v16 != (uint64_t)v1 && v16 == v5->f0x120_64) {
                    return v11 & 1;
                }
            continue_142a99924:
                v11 = v10 < v6;
                if (v10 != v6) {
                    v9 = ((char *)(v9)) + 144;
                    v10 = v10 + 1;
                } else {
                    break;
                }
            }
            return v11 & 1;
        }
        v17 = ((char *)(v7)) + 88;
        if (v5 == NULL) {
            v18 = 0;
            do {
                v19 = *(uint32_u *)v17;
                if (v19 == 0x1ffff) goto continue_142a999ae;
                v20 = v19 & 0x1ffff;
                v21 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v20 << 2));
                if ((~v21 & v8->f0x30_32) != 0 || (v21 & 0x7fe0000) != (v19 & 0xfffe0000)) goto continue_142a999ae;
                v22 = (void *)v8->f0x0_64;
                if (v22 == NULL) goto continue_142a999ae;
                v23 = ((char *)(v22)) + v20 * v8->f0x8_32;
                if (v23 != v1) {
                    rax = sub_144fe0ba0(v3, *(uint32_u *)(((char *)(v23)) + 156));
                    if ((uint8_t)rax != 0) {
                        return 1 & 1;
                    }
                }
            continue_142a999ae:
                v18 = v18 + 1;
                v17 = ((char *)(v17)) + 144;
            } while (v18 < v6);
            return 0 & 1;
        }
        v24 = 0;
        for (;;) {
            v25 = *(uint32_u *)v17;
            if (v25 == 0x1ffff) goto continue_142a99896;
            v26 = v25 & 0x1ffff;
            v27 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v26 << 2));
            if ((~v27 & v8->f0x30_32) != 0 || (v27 & 0x7fe0000) != (v25 & 0xfffe0000)) goto continue_142a99896;
            v28 = (void *)v8->f0x0_64;
            if (v28 == NULL) goto continue_142a99896;
            v29 = ((char *)(v28)) + v26 * v8->f0x8_32;
            if (v29 == v1) goto continue_142a99896;
            v30 = sub_144fe0ba0(v3, *(uint32_u *)(((char *)(v29)) + 156));
            v11 = 1;
            if ((uint8_t)v30 != 0 || (uint64_t)v29 == v5->f0x120_64) {
                return v11 & 1;
            }
        continue_142a99896:
            v24 = v24 + 1;
            if (v24 >= v6) {
                return 0 & 1;
            }
            v17 = ((char *)(v17)) + 144;
        }
    }
    return 1 & 1;
}

void *sub_142a999d0(uint32_t a1)
{
    int32_t v1;
    void *v2, *v4;
    uint64_t v3, v5;

    v1 = a1 - 1;
    if (__builtin_expect(!!(v1 > 31), 0)) {
        return NULL;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = (void *)sub_144f97130(72);
        if (v2 != NULL) {
            ((struct class_14631d780 *)((struct class_14631d780 *)v2))->ctor();
            *(ptr_u *)v2 = (void *)&g_14631f220;
            sub_140438820(((char *)(v2)) + 48);
            *(uint8_t *)(((char *)(v2)) + 64) = 0;
            return v2;
        }
        break;
    case 1:
        v2 = (void *)sub_144f97130(64);
        if (v2 != NULL) {
            ((struct class_14631d780 *)((struct class_14631d780 *)v2))->ctor();
            v3 = (uint64_t)&g_14631f270;
            goto L_b60;
        }
        break;
    case 2:
        v2 = (void *)sub_144f97130(64);
        if (v2 != NULL) {
            *(v256_u *)(((char *)(v2)) + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v2 = v256(0, 0, 0, 0);
            ((struct class_14631d780 *)((struct class_14631d780 *)v2))->ctor();
            v3 = (uint64_t)&g_14631f2c0;
            goto L_b60;
        }
        break;
    case 3:
        v2 = (void *)sub_144f97130(64);
        if (v2 != NULL) {
            ((struct class_14631d780 *)((struct class_14631d780 *)v2))->ctor();
            v3 = (uint64_t)&g_14631f310;
            goto L_b60;
        }
        break;
    case 4:
        v2 = (void *)sub_144f97130(64);
        if (v2 != NULL) {
            ((struct class_14631d780 *)((struct class_14631d780 *)v2))->ctor();
            v3 = (uint64_t)&g_14631f360;
            goto L_b60;
        }
        break;
    case 5:
        v2 = (void *)sub_144f97130(64);
        if (v2 != NULL) {
            ((struct class_14631d780 *)((struct class_14631d780 *)v2))->ctor();
            v3 = (uint64_t)&g_14631f3b0;
            goto L_b60;
        }
        break;
    case 6:
        v2 = (void *)sub_144f97130(64);
        if (v2 != NULL) {
            ((struct class_14631d780 *)((struct class_14631d780 *)v2))->ctor();
            v3 = (uint64_t)&g_14631f400;
            goto L_b60;
        }
        break;
    case 7:
        v2 = (void *)sub_144f97130(64);
        if (v2 != NULL) {
            ((struct class_14631d780 *)((struct class_14631d780 *)v2))->ctor();
            v3 = (uint64_t)&g_14631f450;
            goto L_b60;
        }
        break;
    case 8:
        v2 = (void *)sub_144f97130(64);
        if (v2 != NULL) {
            ((struct class_14631d780 *)((struct class_14631d780 *)v2))->ctor();
            v3 = (uint64_t)&g_14631f4a0;
            goto L_b60;
        }
        break;
    case 9:
        v2 = (void *)sub_144f97130(64);
        if (v2 != NULL) {
            ((struct class_14631d780 *)((struct class_14631d780 *)v2))->ctor();
            v3 = (uint64_t)&g_14631f4f0;
            goto L_b60;
        }
        break;
    case 10:
        v2 = (void *)sub_144f97130(64);
        if (v2 != NULL) {
            ((struct class_14631d780 *)((struct class_14631d780 *)v2))->ctor();
            v3 = (uint64_t)&g_14631f540;
            goto L_b60;
        }
        break;
    case 11:
        v2 = (void *)sub_144f97130(72);
        if (v2 != NULL) {
            ((struct class_14631d780 *)((struct class_14631d780 *)v2))->ctor();
            *(ptr_u *)v2 = (void *)&g_14631f590;
            *(uint64_u *)(((char *)(v2)) + 48) = 0;
            v4 = ((char *)(v2)) + 56;
            sub_140438820(v4);
            return v2;
        }
        break;
    case 12:
        v2 = (void *)sub_144f97130(64);
        if (v2 != NULL) {
            ((struct class_14631d780 *)((struct class_14631d780 *)v2))->ctor();
            v3 = (uint64_t)&g_14631f5e0;
            goto L_b60;
        }
        break;
    case 13:
        v2 = (void *)sub_144f97130(64);
        if (v2 != NULL) {
            ((struct class_14631d780 *)((struct class_14631d780 *)v2))->ctor();
            v3 = (uint64_t)&g_14631f630;
            goto L_b60;
        }
        break;
    case 14:
        v2 = (void *)sub_144f97130(56);
        if (v2 != NULL) {
            ((struct class_14631d820 *)((struct class_14631d820 *)v2))->ctor();
            return v2;
        }
        break;
    case 15:
        v2 = (void *)sub_144f97130(56);
        if (v2 != NULL) {
            ((struct class_14631d870 *)((struct class_14631d870 *)v2))->ctor();
            return v2;
        }
        break;
    case 16:
        v2 = (void *)sub_144f97130(56);
        if (v2 != NULL) {
            ((struct class_14631d8c0 *)((struct class_14631d8c0 *)v2))->ctor();
            return v2;
        }
        break;
    case 17:
        v2 = (void *)sub_144f97130(48);
        if (v2 != NULL) {
            ((struct class_14631d780 *)((struct class_14631d780 *)v2))->ctor();
            v5 = (uint64_t)&g_14631f680;
            *(uint64_u *)v2 = v5;
            return v2;
        }
        break;
    case 18:
        v2 = (void *)sub_144f97130(48);
        if (v2 != NULL) {
            ((struct class_14631d780 *)((struct class_14631d780 *)v2))->ctor();
            v5 = (uint64_t)&g_14631f6d0;
            *(uint64_u *)v2 = v5;
            return v2;
        }
        break;
    case 19:
        v2 = (void *)sub_144f97130(80);
        if (v2 != NULL) {
            ((struct class_14631d780 *)((struct class_14631d780 *)v2))->ctor();
            *(ptr_u *)v2 = (void *)&g_14631f720;
            sub_140438820(((char *)(v2)) + 48);
            v4 = ((char *)(v2)) + 64;
            sub_140438820(v4);
            return v2;
        }
        break;
    case 20:
        v2 = (void *)sub_144f97130(64);
        if (v2 != NULL) {
            ((struct class_14631d780 *)((struct class_14631d780 *)v2))->ctor();
            v3 = (uint64_t)&g_14631f770;
            goto L_b60;
        }
        break;
    case 21:
        v2 = (void *)sub_144f97130(64);
        if (v2 != NULL) {
            ((struct class_14631d780 *)((struct class_14631d780 *)v2))->ctor();
            v3 = (uint64_t)&g_14631f7c0;
            goto L_b60;
        }
        break;
    case 22:
        v2 = (void *)sub_144f97130(64);
        if (v2 != NULL) {
            ((struct class_14631d780 *)((struct class_14631d780 *)v2))->ctor();
            v3 = (uint64_t)&g_14631f810;
            goto L_b60;
        }
        break;
    case 23:
        v2 = (void *)sub_144f97130(64);
        if (v2 != NULL) {
            ((struct class_14631d780 *)((struct class_14631d780 *)v2))->ctor();
            v3 = (uint64_t)&g_14631f860;
            goto L_b60;
        }
        break;
    case 24:
        v2 = (void *)sub_144f97130(64);
        if (v2 != NULL) {
            ((struct class_14631d780 *)((struct class_14631d780 *)v2))->ctor();
            v3 = (uint64_t)&g_14631f8b0;
            goto L_b60;
        }
        break;
    case 25:
        v2 = (void *)sub_144f97130(64);
        if (v2 != NULL) {
            ((struct class_14631d780 *)((struct class_14631d780 *)v2))->ctor();
            v3 = (uint64_t)&g_14631f900;
            goto L_b60;
        }
        break;
    case 26:
        v2 = (void *)sub_144f97130(72);
        if (v2 != NULL) {
            ((struct class_14631d7d0 *)((struct class_14631d7d0 *)v2))->ctor();
            return v2;
        }
        break;
    case 27:
        v2 = (void *)sub_144f97130(64);
        if (v2 != NULL) {
            ((struct class_14631d780 *)((struct class_14631d780 *)v2))->ctor();
            v3 = (uint64_t)&g_14631f950;
            goto L_b60;
        }
        break;
    case 28:
        v2 = (void *)sub_144f97130(48);
        if (v2 != NULL) {
            ((struct class_14631d780 *)((struct class_14631d780 *)v2))->ctor();
            v5 = (uint64_t)&g_14631f9a0;
            *(uint64_u *)v2 = v5;
            return v2;
        }
        break;
    case 29:
        v2 = (void *)sub_144f97130(56);
        if (v2 != NULL) {
            ((struct class_14631d780 *)((struct class_14631d780 *)v2))->ctor();
            *(ptr_u *)v2 = (void *)&g_14631f9f0;
            sub_14525fbb0(((char *)(v2)) + 48);
            return v2;
        }
        break;
    case 30:
        v2 = (void *)sub_144f97130(48);
        if (v2 != NULL) {
            ((struct class_14631d780 *)((struct class_14631d780 *)v2))->ctor();
            v5 = (uint64_t)&g_14631fa40;
            *(uint64_u *)v2 = v5;
            return v2;
        }
        break;
    case 31:
        v2 = (void *)sub_144f97130(64);
        if (v2 != NULL) {
            ((struct class_14631d780 *)((struct class_14631d780 *)v2))->ctor();
            v3 = (uint64_t)&g_14631fa90;
            goto L_b60;
        }
        break;
    default:
        __unreachable();
    }
    return NULL;
L_b60:
    *(uint64_u *)v2 = v3;
    v4 = ((char *)(v2)) + 48;
    sub_140438820(v4);
    return v2;
}

uint64_t sub_142a99f70(struct s_142a99f70_0 *a1, void *a2)
{
    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x14_32 = 1;
    return VCALL(a1, 4)(a1, a2);
}

struct class_14631d780 *class_14631d780::ctor()
{
    this->vt = ((struct class_14631d780_vtbl *)((void *)&g_14631d780));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0xffffffffffffffff;
    this->f0x28_16 = 1;
    this->f0x2a_8 = 0;
    return this;
}

struct class_14631d820 *class_14631d820::ctor()
{
    ((struct class_14631d780 *)((struct class_14631d780 *)this))->ctor();
    this->vt = ((struct class_14631d820_vtbl *)((void *)&g_14631d820));
    this->f0x30_64 = 0;
    return this;
}

struct class_14631d870 *class_14631d870::ctor()
{
    ((struct class_14631d780 *)((struct class_14631d780 *)this))->ctor();
    this->vt = ((struct class_14631d870_vtbl *)((void *)&g_14631d870));
    this->f0x30_64 = 0;
    return this;
}

struct class_14631d8c0 *class_14631d8c0::ctor()
{
    ((struct class_14631d780 *)((struct class_14631d780 *)this))->ctor();
    this->vt = ((struct class_14631d8c0_vtbl *)((void *)&g_14631d8c0));
    this->f0x30_64 = 0;
    return this;
}

struct class_14631d7d0 *class_14631d7d0::ctor()
{
    ((struct class_14631d780 *)((struct class_14631d780 *)this))->ctor();
    this->vt = ((struct class_14631d7d0_vtbl *)((void *)&g_14631d7d0));
    sub_140438820(((char *)((void *)this)) + 48);
    this->f0x40_32 = 0;
    return this;
}

struct class_14631fa90 *class_14631fa90::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14631fa90_vtbl *)((void *)&g_14631fa90));
    sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)this)) + 48)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

int32_t sub_142a9a0d0(struct s_142a9a0d0_0 *a1)
{
    struct s_1451dc740_0 *v1;

    v1 = (struct s_1451dc740_0 *)sub_14546afb0(((struct s_1403222f0_0 *)(a1->f0x30_64)));
    if (v1 == NULL) {
        return 0;
    }
    return sub_1451dc740(v1, 1);
}

int32_t class_14631fa90::vf4(uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;
    uint8_t local_1e8[228];
    uint8_t local_c8[176];

    this->f0x10_32 = 32;
    this->f0x1c_32 = 0x44bb8000;
    this->f0x28_16 = 1;
    this->f0x2a_8 = 1;
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
    sub_142a9a1f0(((struct s_142a99240_0 *)(this->f0x8_64)), ((struct s_142a9a1f0_1 *)(local_1e8)));
    v1 = sub_142a9a2d0(((struct class_14631f360 *)(this)), ((void *)(a3 + 16)), ((struct s_140322280_0 *)(((char *)((void *)this)) + 48)), ((struct s_1408b1e60_1 *)(local_1e8)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v2 = *(uint64_u *)&local_1e8[216];
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    return v1;
}

int8_t sub_142a9a190(struct s_142a9a190_0 *a1)
{
    struct s_1451dc740_0 *v1;
    struct s_141bdf310_0 *v2;
    bool v3;

    v1 = (struct s_1451dc740_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0x30_64)));
    if (v1 != NULL) {
        if ((uint8_t)sub_1451dc740(v1, 1) == 0) {
            if ((uint8_t)sub_140adbeb0(((struct s_140188290_32 *)(a1->f0x8_64))) == 0) {
                v2 = (struct s_141bdf310_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0x30_64)));
                sub_141bdf310(v2);
            }
        }
    }
    v3 = sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0x30_64))) == 0;
    return v3;
}

int32_t sub_142a9a1f0(struct s_142a99240_0 *a1, struct s_142a9a1f0_1 *a2)
{
    struct s_142a9a1f0_32 *v1;
    uint32_t v2, v5, v6;
    uint8_t v3;
    struct s_142a9a1f0_33 *v4;

    a2->f0x8c_32 = (uint32_t)sub_142a99240(a1);
    a2->f0x94_32 = (uint32_t)sub_142a992b0(a1);
    a2->f0x9c_32 = 2;
    *(uint128_u *)(((char *)((void *)a2)) + 104) = *(uint128_u *)&g_148009230;
    a2->f0x78_64 = *(uint64_u *)&g_148009240;
    a2->f0x15_8 = 1;
    a2->f0x1d_8 = 1;
    a2->f0x11_8 = 1;
    a2->f0x1ad_8 = 1;
    a2->f0x168_32 = 2500;
    v1 = ((struct s_14003d350_38 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = v1->f0x30_8;
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)(((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    v6 = a2->f0xb0_32;
    a2->f0x38_32 = v2;
    a2->f0xb0_32 = v6 != 0 ? v6 : 2;
    a2->f0x1cc_8 = 1;
    return v6;
}

int8_t sub_142a9a2d0(struct s_142a9a320_0 *a1, void *a2, struct s_142a9a320_2 *a3, struct s_142a9a320_3 *a4)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = (uint64_t)a2;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_142a9a310;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_142a9a320(a1, ((struct s_140007b80_0 *)(local_20)), a3, a4);
}

void *sub_142a9a310(void *a1, void *a2)
{
    *(uint32_u *)a1 = *(uint32_u *)*(uint64_u *)a2;
    return a1;
}

int8_t sub_142a9a320(struct s_142a9a320_0 *a1, struct s_142a9a320_1 *a2, struct s_142a9a320_2 *a3, struct s_142a9a320_3 *a4)
{
    uint128_t xmm9;
    struct s_142a9a320_33 *v1;
    uint16_t v2, v27, v46;
    bool v3;
    uint64_t v4, v5, v6, v7, v18, v32, v33, v34, v36, v37, v48, v49, v53, v54, v55, v59;
    uint32_t v8, v10, v11, v14, v17, v60, v61;
    struct s_142a9a320_34 *v9;
    void *v12, *v13, *v19, *v23, *v24, *v28, *v38, *v47, *v50, *v52;
    struct s_142a9a320_35 *v15;
    struct s_140a60be0_0 *v16;
    v256_t v20, v21, v25, v29, v30, v31, v35, v39, v40, v41, v42, v43, v45, v51;
    uint8_t v22, v57;
    int32_t v26;
    uint128_t v44;
    struct s_142a9a320_38 *v56;
    struct s_140d87a10_0 *v58;
    uint64_t local_330;
    uint64_t local_328;
    uint64_t local_320;
    uint8_t local_314[4];
    uint8_t local_310[168];
    uint8_t local_268[136];
    uint8_t local_1e0[60];
    uint8_t local_1a4[32];
    uint8_t local_180[56];
    uint8_t local_148[16];
    uint8_t local_138[160];

    v1 = (struct s_142a9a320_33 *)a1->f0x8_64;
    v2 = v1->f0x40_16;
    if (v2 == 0) {
        v3 = sub_1451dc190(((struct s_1403222f0_0 *)(a3->f0x0_64))) != 0;
        return v3;
    }
    v4 = *(uint64_u *)&g_14ab7ef38;
    v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v5;
    v6 = ((uint32_t)v5 & 0x7fffffff) % v2;
    *(v256_u *)&local_310[136] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    *(ptr_u *)&local_310[128] = ((char *)((void *)a4)) + 80;
    local_330 = v6;
    *(ptr_u *)&local_310[120] = local_1e0;
    *(ptr_u *)&local_310[112] = ((char *)((void *)a4)) + 136;
    *(ptr_u *)&local_310[72] = local_1a4;
    *(ptr_u *)&local_310[64] = ((char *)((void *)a4)) + 196;
    *(ptr_u *)&local_310[104] = local_180;
    *(ptr_u *)&local_310[96] = ((char *)((void *)a4)) + 232;
    local_328 = (uint64_t)local_148;
    *(ptr_u *)&local_310[88] = local_138;
    *(ptr_u *)&local_310[56] = ((char *)((void *)a4)) + 288;
    *(ptr_u *)&local_310[80] = ((char *)((void *)a4)) + 304;
    v7 = 0;
    for (;;) {
        v8 = *(uint32_u *)(v1->f0x38_64 + (uint32_t)(v7 + v6) % v2 * 144 + 88);
        if (v8 != 0x1ffff) {
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v10 = v8 & 0x1ffff;
            v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
            if ((~v11 & v9->f0x30_32) == 0) {
                if ((v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
                    v12 = (void *)v9->f0x0_64;
                    if (v12 != NULL) {
                        v13 = ((char *)(v12)) + v10 * v9->f0x8_32;
                        v14 = *(uint32_u *)(((char *)(v13)) + 156);
                        local_320 = (uint64_t)v13;
                        if (__builtin_expect(!!((uint8_t)sub_144da28f0(v14) != 0), 1)) {
                            v6 = local_330;
                        } else {
                            v15 = (struct s_142a9a320_35 *)sub_144eda820(v14);
                            v6 = local_330;
                            if (v15 == NULL) {
                                v16 = (struct s_140a60be0_0 *)local_320;
                            } else {
                                v17 = v15->f0x14_32;
                                if (((uint8_t)v17 & 2) != 0) goto L_b13;
                                if ((uint8_t)sub_145478b60(v15->f0x10_32, v17, 0, 0, 1) != 0) {
                                    v6 = local_330;
                                    goto L_b13;
                                }
                                v16 = (struct s_140a60be0_0 *)local_320;
                            }
                            v18 = ((uint64_t)(sub_140a60af0(v16, 0)));
                            if (__builtin_expect(!!(v18 != 0), 1)) {
                                *(uint64_u *)&local_310[40] = v18;
                                sub_140438820(local_310);
                                v19 = *(ptr_u *)&local_310[128];
                                *(uint64_u *)&local_268[64] = a4->f0x40_64;
                                v20 = *(v256_u *)a4;
                                *(v256_u *)&local_268[32] = *(v256_u *)(((char *)((void *)a4)) + 32);
                                *(v256_u *)local_268 = v20;
                                *(uint32_u *)&local_268[72] = a4->f0x48_32;
                                v21 = *(v256_u *)v19;
                                *(v256_u *)&local_268[96] = *(v256_u *)(((char *)(v19)) + 16);
                                *(v256_u *)&local_268[80] = v21;
                                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                                    sub_1455db994();
                                    v22 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                    *(uint8_t *)&local_268[128] = a4->f0x80_8;
                                    if (v22 == 0) {
                                        sub_1455db994();
                                    }
                                } else {
                                    *(uint8_t *)&local_268[128] = a4->f0x80_8;
                                }
                                v23 = *(ptr_u *)&local_310[112];
                                *(uint32_u *)&local_268[132] = a4->f0x84_32;
                                v24 = *(ptr_u *)&local_310[120];
                                v25 = *(v256_u *)v23;
                                *(v256_u *)(((char *)(v24)) + 28) = *(v256_u *)(((char *)(v23)) + 28);
                                *(v256_u *)v24 = v25;
                                v26 = a4->f0xd4_32;
                                *(uint32_u *)&local_1a4[16] = v26;
                                if (v26 != 0) {
                                    memcpy(((void *)(*(uint64_u *)&local_310[72])), ((void *)(*(uint64_u *)&local_310[64])), (int64_t)v26 << 2);
                                }
                                *(uint64_u *)&local_1a4[20] = 0;
                                *(uint32_u *)&local_1a4[28] = 0;
                                v27 = a4->f0xe0_16;
                                *(ptr_u *)&local_310[48] = a3;
                                if (v27 != 0) {
                                    *(uint16_u *)&local_1a4[28] = v27;
                                    *(ptr_u *)&local_310[16] = a1;
                                    *(ptr_u *)&local_310[24] = a2;
                                    *(ptr_u *)&local_310[32] = a4;
                                    *(uint16_u *)&local_1a4[30] = v27;
                                    v28 = (void *)sub_144d9c140(4, (uint64_t)v27 << 2);
                                    v29 = *(v256_u *)&local_310[136];
                                    v30 = concat256_128(__clobbered_ymm9h, xmm9);
                                    v31 = v_eq32x8(v30, v30);
                                    v32 = (uint64_t)v27 + 0x3fffffffffffffff;
                                    v33 = v32 & 0x3fffffffffffffff;
                                    v34 = v33 - ((uint32_t)v32 & 7) + 8;
                                    v35 = or256(v29, v_shuffle64x4(zext256_64(v33), zext256_64(v33), 0, 0, 0, 0));
                                    v36 = 0;
                                    v37 = 0;
                                    do {
                                        v38 = ((char *)(v28)) + v36;
                                        v36 = v36 + 32;
                                        v39 = v_shuffle64x4(zext256_64(v37), zext256_64(v37), 0, 0, 0, 0);
                                        v40 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v38 + 24), (uint128_t)((uint64_t)v38 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v38 + 16), (uint128_t)((uint64_t)v38 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v38 + 8), (uint128_t)((uint64_t)v38 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v38, (uint128_t)((uint64_t)v38 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                        v41 = xor256(v31, v_shuffle64x4(v40, v40, 0, 2, 1, 3));
                                        v42 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v29, or256(v39, v256(0x7, 0x6, 0x5, 0x4))), v35)), v_truncsats32to16x8(v_sgt64x4(xor256(v29, or256(v39, v256(0x3, 0x2, 0x1, 0x0))), v35)));
                                        v43 = xor256(v31, v_shuffle64x4(v42, v42, 0, 2, 1, 3));
                                        v44 = (((uint128_t)v_truncsats32to16x4(extract128_256(v43, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v43))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v41, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v41)));
                                        v45 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v44, v44, 0, 2, 1, 3)), 31);
                                        __unknown("unlifted vpmaskmovd mem=rw",   v28,   v37,   trunc128_256(v45),   0,   extract128_256(v45, 128),   0);
                                        v37 = v37 + 8;
                                    } while (v34 != v37);
                                    *(ptr_u *)&local_1a4[20] = v28;
                                    a4 = ((struct s_1408b1e60_1 *)(*(ptr_u *)&local_310[32]));
                                    a2 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_310[24]));
                                    a1 = ((struct class_14631f360 *)(*(ptr_u *)&local_310[16]));
                                    v46 = *(uint16_u *)&local_1a4[28];
                                    if (v46 == 0) {
                                        xmm9 = trunc128_256(v31);
                                    } else {
                                        v47 = (void *)a4->f0xd8_64;
                                        v48 = (uint32_t)v46 << 2;
                                        v49 = 0;
                                        do {
                                            *(uint32_u *)(((char *)(v28)) + v49) = *(uint32_u *)(((char *)(v47)) + v49);
                                            v49 = v49 + 4;
                                        } while (v48 != v49);
                                        xmm9 = trunc128_256(v31);
                                    }
                                }
                                v50 = *(ptr_u *)&local_310[96];
                                v51 = *(v256_u *)v50;
                                v52 = *(ptr_u *)&local_310[104];
                                *(v256_u *)(((char *)(v52)) + 24) = *(v256_u *)(((char *)(v50)) + 24);
                                *(v256_u *)v52 = v51;
                                if ((int8_t)a4->f0x12f_8 < 0) {
                                    *(uint128_t *)local_328 = *(uint128_t *)*(uint64_u *)&local_310[56];
                                } else {
                                    sub_1401bd1f0(((struct s_140008d40_0 *)(local_328)), ((void *)(a4->f0x120_64)), a4->f0x128_16);
                                }
                                memcpy(((void *)(*(uint64_u *)&local_310[88])), ((void *)(*(uint64_u *)&local_310[80])), 157);
                                v53 = local_320;
                                sub_142a9aa80(((struct s_140188290_32 *)(a1->f0x8_64)), local_314, v53);
                                sub_1408b2630(((struct s_1402246e0_0 *)(local_268)), local_314);
                                v54 = a2->f0x0_64;
                                v55 = a2->f0x8_64;
                                if (v54 == 0) {
                                    ((fn_t)v55)(local_314, v53);
                                } else {
                                    ((fn_t)v55)(local_314, v54, v53);
                                }
                                sub_140223f80(((struct class_14631d910 *)(*(uint64_u *)&local_310[40])), local_314, ((struct s_140322280_0 *)(local_310)), ((struct s_141799f00_1 *)(local_268)));
                                v56 = (struct s_142a9a320_38 *)sub_1451dc190(((struct s_1403222f0_0 *)(*(uint64_u *)local_310)));
                                a3 = ((struct s_140322280_0 *)(*(ptr_u *)&local_310[48]));
                                if (v56 == NULL) {
                                    v57 = 1;
                                } else if (sub_1451dc190(((struct s_1403222f0_0 *)(a3->f0x0_64))) == 0 || (v56->f0x2ae_8 & 4) != 0) {
                                    if ((uint32_t)sub_1403da470(v56) == 2) {
                                        v57 = 1;
                                    } else {
                                        v58 = (struct s_140d87a10_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(a3->f0x0_64)));
                                        if (v58 != NULL) {
                                            sub_140d87a10(v58, 0);
                                        }
                                        sub_14195b690(a3, ((struct s_140322280_0 *)(local_310)));
                                        if ((*(uint8_t *)(((char *)(sub_1451dc190(((struct s_1403222f0_0 *)(a3->f0x0_64))))) + 686) & 4) != 0) {
                                            v57 = 0;
                                        } else {
                                            v57 = 1;
                                        }
                                    }
                                } else {
                                    sub_140d87a10(v56, 0);
                                    v57 = 1;
                                }
                                sub_1403c9020(((struct s_140008d40_0 *)(local_328)));
                                if (*(uint16_u *)&local_1a4[30] != 0) {
                                    v59 = *(uint64_u *)&local_1a4[20];
                                    if (v59 != 0) {
                                        sub_144d9c130(v59);
                                    }
                                }
                                sub_14068ade0(((struct s_140322280_0 *)(local_310)));
                                v60 = (uint32_t)v7 + 1;
                                if ((v57 & (v60 < v2)) != 0) {
                                    v7 = v60;
                                    v6 = local_330;
                                    continue;
                                }
                                break;
                            }
                            v6 = local_330;
                        }
                    }
                }
            }
        }
    L_b13:
        v61 = (uint32_t)v7 + 1;
        if (v61 >= v2) break;
        v7 = v61;
    }
    v3 = sub_1451dc190(((struct s_1403222f0_0 *)(a3->f0x0_64))) != 0;
    return v3;
}

void sub_142a9aa80(struct s_142a9aa80_0 *a1, void *a2, uint64_t a3)
{
    struct s_142a9aa80_32 *v1;
    uint32_t v2, v3, v5, v11, v13, v14, v16, v17;
    uint16_t v4;
    void *v6, *v10;
    struct s_142a9aa80_33 *v7;
    uint64_t v8, v9, v12;
    struct s_142a9aa80_35 *v15;

    v1 = (struct s_142a9aa80_32 *)a1->f0x108_64;
    if (v1 != NULL) {
        v2 = v1->f0x4c_32;
        *(uint32_u *)a2 = v2;
        if (v2 != 0) {
            return;
        }
        v3 = v1->f0x50_32;
        *(uint32_u *)a2 = v3;
        if (v3 != 0) {
            return;
        }
    }
    v4 = a1->f0x30_16;
    if (v4 == 0) {
        v5 = a1->f0x198_32;
        *(uint32_u *)a2 = v5;
        return;
    }
    v6 = (void *)a1->f0x28_64;
    v7 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v8 = (uint64_t)v4 * 224;
    v9 = 0;
    do {
        v10 = ((char *)(v6)) + v9;
        v11 = *(uint32_u *)(*(uint64_u *)(((char *)(v10)) + 168) + 88);
        if (v11 == 0x1ffff) {
            v12 = 0;
        } else {
            v13 = v11 & 0x1ffff;
            v14 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v13 << 2));
            if ((~v14 & v7->f0x30_32) != 0) {
                v12 = 0;
            } else if ((v14 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                v12 = 0;
            } else {
                v12 = v13 * v7->f0x8_32 + v7->f0x0_64;
            }
        }
        if (v12 != a3) goto continue_142a9ab37;
        v15 = ((struct s_140130150_34 *)(*(ptr_u *)(((char *)(v10)) + 160)));
        if (v15 == NULL) goto continue_142a9ab37;
        v16 = v15->f0x38_32;
        if (v16 != 0) {
            v5 = v16;
            *(uint32_u *)a2 = v5;
            return;
        }
        v17 = v15->f0x34_32;
        if (v17 != 0) {
            v5 = v17;
            *(uint32_u *)a2 = v5;
            return;
        }
    continue_142a9ab37:
        v9 = v9 + 224;
    } while (v8 != v9);
    v5 = a1->f0x198_32;
    *(uint32_u *)a2 = v5;
    return;
}

int32_t sub_142a9ab50(struct s_1413940c0_0 *a1, struct s_142a9ab50_1 *a2)
{
    struct s_142a9ab50_33 *v1;
    float v2, v88;
    uint64_t v3, v4, v9, v23, v24, v25, v27, v28, v37, v39, v46, v53, v60, v64, v65, v66, v68, v69, v79,
        v80, v85, v89, v90;
    int32_t v5, v44, v45, v47;
    struct s_144dd3550_0 *v6;
    struct s_142a9c8e0_2 *v7;
    void *v8, *v12, *v14, *v15, *v16, *v20, *v29, *v38, *v40, *v42, *v61, *v70, *v78, *v82, *v84;
    v256_t v10, v11, v17, v21, v22, v26, v30, v31, v32, v33, v34, v36, v41, v43, v48, v49, v50, v51, v52,
        v62, v63, v67, v71, v72, v73, v74, v75, v77, v81, v83;
    uint8_t v13;
    int32_t v18, v55;
    uint16_t v19, v56, v57, v58, v59;
    uint128_t v35, v76;
    struct s_14047eb00_0 *v54;
    struct s_142a9ab50_36 *v86;
    struct s_142a9c8e0_2 *v87;
    uint64_t local_2f8;
    uint8_t local_2f0[8];
    uint64_t local_2e8;
    uint64_t local_2e0;
    uint64_t local_2d8;
    uint64_t local_2d0;
    uint64_t local_2c8;
    uint64_t local_2c0;
    uint64_t local_2b8;
    uint64_t local_2b0;
    uint8_t local_2a8[196];
    uint8_t local_1e4[32];
    uint8_t local_1c0[56];
    uint128_t local_188;
    uint8_t local_178[121];
    uint8_t local_d8[57];

    sub_142a9c840(a1, ((struct s_142a9c840_1 *)(a2)));
    if (__builtin_expect(!!(a2->f0x138_64 == 0), 0)) {
        v1 = (struct s_142a9ab50_33 *)a2->f0x50_64;
        if (v1 == NULL) {
            v1 = (struct s_142a9ab50_33 *)sub_141fc0750(a2->f0x130_32);
            a2->f0x50_64 = (uint64_t)v1;
            if (v1 == NULL) {
                return 2;
            }
        }
        v2 = f32_min_x86(a2->f0x174_f32, v1->f0x30_f32);
        if (__builtin_expect(!!(v2 != 1.0f && a2->f0x1b4_8 == 0), 1)) {
            v3 = *(uint64_u *)&g_146df5b88;
            v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
            *(uint64_u *)&g_146df5b88 = v4;
            if (!(v2 > (float)(int32_t)((uint32_t)v4 & 0x7fff) * 3.051851e-5f)) {
                return 59;
            }
        }
        if (v1->f0x20_32 > *(uint32_u *)&g_14aa31a7c) {
            if (a2->f0x1ad_8 == 1) {
                if (a2->f0x12_8 != 1) {
                    return 22;
                }
            }
        }
        if (a2->f0xa8_32 == 0) {
            a2->f0xa8_32 = 2;
        }
        if (a2->f0x20_8 == 2) {
            a2->f0x20_8 = v1->f0x4_8 & 3;
        }
        v5 = v1->f0x2c_32;
        v6 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(((void *)(v5)), local_2a8);
        v7 = (struct s_142a9c8e0_2 *)sub_144dd3550(v6, *(uint32_u *)local_2a8, 18);
        if (v7 == NULL) {
            v8 = ((char *)((void *)a2)) + 80;
            v9 = 62;
        } else {
            *(uint64_u *)&local_2a8[64] = a2->f0x40_64;
            v10 = *(v256_u *)a2;
            *(v256_u *)&local_2a8[32] = *(v256_u *)&a2->f0x20_8;
            *(v256_u *)local_2a8 = v10;
            *(uint32_u *)&local_2a8[72] = a2->f0x48_32;
            v11 = *(v256_u *)&a2->f0x50_64;
            v12 = ((char *)((void *)a2)) + 96;
            *(v256_u *)&local_2a8[96] = *(v256_u *)v12;
            *(v256_u *)&local_2a8[80] = v11;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v13 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint8_t *)&local_2a8[128] = a2->f0x80_8;
                if (v13 == 0) {
                    sub_1455db994();
                }
            } else {
                *(uint8_t *)&local_2a8[128] = a2->f0x80_8;
            }
            v14 = ((char *)((void *)a2)) + 196;
            *(uint32_u *)&local_2a8[132] = a2->f0x84_32;
            v15 = ((char *)((void *)a2)) + 136;
            v16 = ((char *)((void *)a2)) + 164;
            v17 = *(v256_u *)v16;
            *(v256_u *)&local_2a8[136] = *(v256_u *)v15;
            *(v256_u *)&local_2a8[164] = v17;
            v18 = a2->f0xd4_32;
            *(uint32_u *)&local_1e4[16] = v18;
            if (v18 != 0) {
                memcpy(local_1e4, v14, (int64_t)v18 << 2);
            }
            *(uint64_u *)&local_1e4[20] = 0;
            *(uint32_u *)&local_1e4[28] = 0;
            local_2e8 = (uint64_t)local_1e4;
            *(ptr_u *)local_2f0 = v14;
            v19 = a2->f0xe0_16;
            if (__builtin_expect(!!(v19 == 0), 0)) {
                v8 = ((char *)((void *)a2)) + 80;
            } else {
                *(uint16_u *)&local_1e4[28] = v19;
                local_2d8 = (uint64_t)v7;
                local_2e0 = (uint64_t)&a2->f0x50_64;
                *(uint16_u *)&local_1e4[30] = v19;
                v20 = (void *)sub_144d9c140(4, (uint64_t)v19 << 2);
                v21 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v22 = v_eq32x8(v21, v21);
                v23 = (uint64_t)v19 + 0x3fffffffffffffff;
                v24 = v23 & 0x3fffffffffffffff;
                v25 = v24 - ((uint32_t)v23 & 7) + 8;
                v26 = or256(v_shuffle64x4(zext256_64(v24), zext256_64(v24), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v27 = 0;
                v28 = 0;
                do {
                    v29 = ((char *)(v20)) + v27;
                    v27 = v27 + 32;
                    v30 = v_shuffle64x4(zext256_64(v28), zext256_64(v28), 0, 0, 0, 0);
                    v31 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v29 + 24), (uint128_t)((uint64_t)v29 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v29 + 16), (uint128_t)((uint64_t)v29 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v29 + 8), (uint128_t)((uint64_t)v29 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v29, (uint128_t)((uint64_t)v29 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v32 = xor256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), v22);
                    v33 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v30, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v30, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)));
                    v34 = xor256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), v22);
                    v35 = (((uint128_t)v_truncsats32to16x4(extract128_256(v34, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v34))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v32, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v32)));
                    v36 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v35, v35, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v20,   v28,   0,   trunc128_256(v36),   0,   extract128_256(v36, 128));
                    v28 = v28 + 8;
                } while (v25 != v28);
                *(ptr_u *)&local_1e4[20] = v20;
                v8 = (void *)local_2e0;
                v7 = (struct s_142a9c8e0_2 *)local_2d8;
                v37 = (uint32_t)v19 << 2;
                v38 = (void *)a2->f0xd8_64;
                v39 = 0;
                do {
                    *(uint32_u *)(((char *)(v20)) + v39) = *(uint32_u *)(((char *)(v38)) + v39);
                    v39 = v39 + 4;
                } while (v37 != v39);
            }
            v40 = ((char *)((void *)a2)) + 232;
            v41 = *(v256_u *)v40;
            *(v256_u *)&local_1c0[24] = *(v256_u *)(((char *)((void *)a2)) + 256);
            *(v256_u *)local_1c0 = v41;
            if ((int8_t)a2->f0x12f_8 < 0) {
                local_188 = *(uint128_t *)&a2->f0x120_64;
            } else {
                sub_1401bd1f0(((struct s_140008d40_0 *)(&local_188)), ((void *)(a2->f0x120_64)), a2->f0x128_16);
            }
            local_2d8 = (uint64_t)local_178;
            local_2b0 = (uint64_t)&a2->f0x130_32;
            memcpy(local_178, ((char *)((void *)a2)) + 304, 157);
            v42 = ((char *)((void *)a2)) + 464;
            v43 = *(v256_u *)(((char *)((void *)a2)) + 489);
            *(v256_u *)local_d8 = *(v256_u *)v42;
            *(v256_u *)&local_d8[25] = v43;
            v44 = (uint32_t)sub_142a9c8e0(a1, ((struct s_1402246e0_0 *)(local_2a8)), v7);
            v45 = v44 - 75;
            if (v45 > 4) {
                a2->f0x1a8_8 = *(uint8_t *)&local_178[120];
                v46 = (uint64_t)&local_188;
                v47 = v45;
            } else {
                v48 = *(v256_u *)local_2a8;
                v49 = *(v256_u *)&local_2a8[32];
                v50 = *(v256_u *)&local_2a8[64];
                v51 = *(v256_u *)&local_2a8[96];
                local_2c0 = (uint64_t)local_d8;
                local_2b8 = (uint64_t)v42;
                *(v256_u *)v12 = v51;
                *(v256_u *)&a2->f0x40_64 = v50;
                *(v256_u *)&a2->f0x20_8 = v49;
                *(v256_u *)a2 = v48;
                a2->f0x80_8 = *(uint8_t *)&local_2a8[128];
                a2->f0x84_32 = *(uint32_u *)&local_2a8[132];
                v52 = *(v256_u *)&local_2a8[136];
                *(v256_u *)v16 = *(v256_u *)&local_2a8[164];
                *(v256_u *)v15 = v52;
                if ((void *)local_2a8 == a2) {
                    v53 = (uint64_t)local_1c0;
                    v54 = ((struct s_140008d40_0 *)(((char *)((void *)a2)) + 288));
                    v46 = (uint64_t)&local_188;
                    v47 = v45;
                } else {
                    v55 = *(uint32_u *)&local_1e4[16];
                    local_2f8 = (uint64_t)&a2->f0x120_64;
                    a2->f0xd4_32 = v55;
                    if (v55 == 0) {
                        v54 = ((struct s_140008d40_0 *)(((char *)((void *)a2)) + 288));
                    } else {
                        memcpy(((void *)(*(uint64_u *)local_2f0)), ((void *)(local_2e8)), (int64_t)v55 << 2);
                        v54 = (struct s_14047eb00_0 *)local_2f8;
                    }
                    v56 = a2->f0xe0_16;
                    v57 = *(uint16_u *)&local_1e4[28];
                    if (v56 == v57 || a2->f0xe2_16 == 0) {
                        v58 = v56;
                        v59 = v57;
                    } else {
                        v60 = a2->f0xd8_64;
                        if (v60 == 0) {
                            v58 = v56;
                            v59 = v57;
                        } else {
                            sub_144d9c130(v60);
                            v58 = a2->f0xe0_16;
                            v59 = *(uint16_u *)&local_1e4[28];
                            v54 = (struct s_14047eb00_0 *)local_2f8;
                        }
                    }
                    if (v58 != v59) {
                        a2->f0xe0_16 = v59;
                        a2->f0xe2_16 = v59;
                        if (v59 == 0) {
                            a2->f0xd8_64 = 0;
                            v53 = (uint64_t)local_1c0;
                            v46 = (uint64_t)&local_188;
                            v47 = v45;
                            goto L_b61;
                        }
                        local_2e0 = (uint64_t)v8;
                        local_2d0 = (uint64_t)local_1c0;
                        local_2c8 = (uint64_t)v40;
                        *(uint32_u *)local_2f0 = v45;
                        local_2e8 = (uint64_t)&local_188;
                        v61 = (void *)sub_144d9c140(4, (uint32_t)v59 << 2);
                        v62 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                        v63 = v_eq32x8(v62, v62);
                        v64 = (uint64_t)v59 + 0x3fffffffffffffff;
                        v65 = v64 & 0x3fffffffffffffff;
                        v66 = v65 - ((uint32_t)v64 & 7) + 8;
                        v67 = or256(v_shuffle64x4(zext256_64(v65), zext256_64(v65), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v68 = 0;
                        v69 = 0;
                        do {
                            v70 = ((char *)(v61)) + v68;
                            v68 = v68 + 32;
                            v71 = v_shuffle64x4(zext256_64(v69), zext256_64(v69), 0, 0, 0, 0);
                            v72 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v70 + 24), (uint128_t)((uint64_t)v70 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v70 + 16), (uint128_t)((uint64_t)v70 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v70 + 8), (uint128_t)((uint64_t)v70 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v70, (uint128_t)((uint64_t)v70 + 4), 0, 2)), v256(0, 0, 0, 0))));
                            v73 = xor256(v_shuffle64x4(v72, v72, 0, 2, 1, 3), v63);
                            v74 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v71, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v67)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v71, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v67)));
                            v75 = xor256(v_shuffle64x4(v74, v74, 0, 2, 1, 3), v63);
                            v76 = (((uint128_t)v_truncsats32to16x4(extract128_256(v75, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v75))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v73, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v73)));
                            v77 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v76, v76, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=rw",   v61,   v69,   0,   trunc128_256(v77),   0,   extract128_256(v77, 128));
                            v69 = v69 + 8;
                        } while (v66 != v69);
                        a2->f0xd8_64 = (uint64_t)v61;
                        v59 = a2->f0xe0_16;
                        v53 = local_2d0;
                        v54 = (struct s_14047eb00_0 *)local_2f8;
                        v46 = local_2e8;
                        v40 = (void *)local_2c8;
                        v47 = *(uint32_u *)local_2f0;
                        v8 = (void *)local_2e0;
                    } else {
                        v61 = (void *)a2->f0xd8_64;
                        v53 = (uint64_t)local_1c0;
                        v46 = (uint64_t)&local_188;
                        v47 = v45;
                    }
                    if (v59 != 0) {
                        v78 = *(ptr_u *)&local_1e4[20];
                        v79 = (uint32_t)v59 << 2;
                        v80 = 0;
                        do {
                            *(uint32_u *)(((char *)(v61)) + v80) = *(uint32_u *)(((char *)(v78)) + v80);
                            v80 = v80 + 4;
                        } while (v79 != v80);
                    }
                }
            L_b61:
                v81 = *(v256_u *)v53;
                *(v256_u *)(((char *)(v40)) + 24) = *(v256_u *)(v53 + 24);
                *(v256_u *)v40 = v81;
                sub_14047eb00(v54, ((struct s_140008d40_0 *)(v46)));
                memcpy(((void *)(local_2b0)), ((void *)(local_2d8)), 157);
                v82 = (void *)local_2c0;
                v83 = *(v256_u *)(((char *)(v82)) + 25);
                v84 = (void *)local_2b8;
                *(v256_u *)v84 = *(v256_u *)v82;
                *(v256_u *)(((char *)(v84)) + 25) = v83;
            }
            sub_1403c9020(((struct s_140008d40_0 *)(v46)));
            if (*(uint16_u *)&local_1e4[30] != 0) {
                v85 = *(uint64_u *)&local_1e4[20];
                if (v85 != 0) {
                    sub_144d9c130(v85);
                }
            }
            if (v47 < 5) {
                v9 = v44;
                goto L_b72;
            }
            v9 = v44;
        }
        v86 = ((struct s_141fc07e0_0 *)(*(ptr_u *)v8));
        if (v86->f0x34_8 != 0 && a2->f0x1a8_8 == 1) {
            v87 = (struct s_142a9c8e0_2 *)sub_141fc07e0(v86);
            if (v87 != NULL) {
                if ((*(uint8_t *)(*(uint64_u *)v8 + 4) & 0x30) == 0) {
                    a2->f0x1a2_8 = 0;
                }
                v9 = (uint32_t)sub_142a9c8e0(a1, a2, v87);
            }
        }
    L_b72:
        if ((uint32_t)(v9 - 75) > 4) {
            return v9;
        }
        sub_142a9c9d0(a1, ((struct s_142a9c9d0_1 *)(a2)));
    } else {
        v88 = a2->f0x174_f32;
        if (v88 != 1.0f) {
            v89 = *(uint64_u *)&g_146df5b88;
            v90 = (uint64_t)(uint32_t)v89 * 0x5cdcfaa7 + (v89 >> 32);
            *(uint64_u *)&g_146df5b88 = v90;
            if (!(v88 > (float)(int32_t)((uint32_t)v90 & 0x7fff) * 3.051851e-5f)) {
                return 62;
            }
        }
        if (a2->f0x1ad_8 != 1 || a2->f0x12_8 == 1) {
            if (a2->f0xa8_32 == 0) {
                a2->f0xa8_32 = 2;
            }
        }
        a2->f0x94_32 = 0;
        a2->f0xac_32 = 4;
        v9 = 76;
    }
    sub_1413940c0(a1, a2);
    return v9;
}

void sub_142a9b560(struct s_142a9b560_0 *a1, struct s_142a9b560_1 *a2)
{
    uint16_t v1;
    struct s_1403c9020_0 *v2, *v3;
    uint64_t v4, v5;
    uint32_t v6, v7;
    uint8_t v8, v9, v10, v11, v12, v13;

    v1 = a1->f0xa_16;
    v2 = (struct s_1403c9020_0 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = v2;
        v4 = (uint32_t)v1 << 5;
        for (;;) {
            sub_14116f0a0(((struct s_14116f0a0_0 *)(v3)), 0);
            sub_1403c9020(v3);
            v3 = ((struct s_140008d40_0 *)(((char *)((void *)v3)) + 32));
            v5 = v4 - 32;
            if (v4 == 32) break;
            v4 = v5;
        }
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    sub_1409b31b0(((struct s_140196350_32 *)(((char *)((void *)a1)) + 32)));
    a1->f0x28_32 = a2->f0x24_32;
    a1->f0x2c_32 = a2->f0x28_32;
    v6 = a2->f0x11c_32;
    if (v6 != 0) {
        v7 = v6;
    } else {
        v7 = a2->f0x118_32;
    }
    a1->f0x30_32 = v7;
    sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 56)), ((struct s_140008d40_0 *)(((char *)((void *)a2)) + 288)));
    a1->f0x48_32 = a2->f0xb0_32;
    a1->f0x60_32 = a2->f0x148_32;
    a1->f0x4c_32 = a2->f0x17c_32;
    v8 = a1->f0x64_8;
    v9 = a1->f0x65_8;
    a1->f0x64_8 = v8 & 0xef;
    v10 = (v8 & 0xcf) | (a2->f0x1a3_8 << 5);
    a1->f0x64_8 = v10;
    v11 = (v10 & 0xaf) | (a2->f0x1a4_8 << 6);
    a1->f0x64_8 = v11;
    a1->f0x64_8 = (v11 & 0x6f) | (a2->f0x1a5_8 << 7);
    a1->f0x65_8 = v9 & 0xfe;
    v12 = (v9 & 0xfc) | (a2->f0x1a6_8 << 1);
    a1->f0x65_8 = v12;
    v13 = (v12 & 0xfa) | (a2->f0x1a7_8 << 2);
    a1->f0x65_8 = v13;
    a1->f0x65_8 = (v13 & 0xe6) | (a2->f0x1b2_8 << 3);
    return;
}

void class_14631ee50::vf13(uint32_t a2)
{
    this->f0xb94_32 = a2;
    return;
}

int32_t class_14631ee50::vf14(void *a2, void *a3, void *a4)
{
    uint32_t v1;

    *(uint32_u *)a2 = this->f0xa30_32;
    *(uint32_u *)a3 = this->f0xa3c_32;
    v1 = this->f0xa40_32;
    *(uint32_u *)a4 = v1;
    return v1;
}

void *class_14631ee50::vf22(void *a2)
{
    *(uint32_u *)a2 = this->f0xb00_32;
    return a2;
}

uint64_t class_14631ee50::vf24()
{
    return this->f0xb78_64;
}

int32_t class_14631ee50::vf25()
{
    return this->f0xb94_32;
}

int32_t class_14631ed10::vf27()
{
    return this->f0xa38_32;
}

float class_14631ed10::vf30(uint128_t a2)
{
    float v1;

    v1 = as_f32((uint32_t)as_u128(log10f(a2))) * 3986.3137f;
    this->f0xa88_16 = f32_to_i32_trunc(v1);
    return v1;
}

int32_t sub_142a9b750(struct s_142a9b750_0 *a1)
{
    uint32_t v1;
    uint8_t v2;
    struct s_142a9b750_32 *v3;
    uint8_t local_14[4];

    v1 = (uint32_t)sub_144e66270(a1->f0x60_32);
    if (__builtin_expect(!!(v1 < 341685179), 0)) {
        if (v1 == -1216745748 || v1 == -1121756905) {
            v2 = 0;
        } else {
            v2 = 1;
        }
    } else if (v1 == 341685179 || v1 == 977152688 || v1 == 1362238267) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    v3 = (struct s_142a9b750_32 *)sub_145086440(a1->f0x60_32, local_14, 239);
    if (__builtin_expect(!!(((v2 ^ 1) | (v3 == NULL)) == 0), 0)) {
        if (v3->f0x3c_8 != 0) {
            return 2;
        }
    }
    if (a1->f0x197_8 != 1) {
        return 5;
    }
    if (a1->f0x196_8 == 1) {
        if (a1->f0x198_8 != 0) {
            return 4;
        }
    }
    return 0;
}

int32_t class_14631ed10__vf14(uint64_t a1, void *a2, void *a3, void *a4)
{
    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = 0;
    return 0;
}

void *sub_142a9b800(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xffffffff;
    return a2;
}

int32_t class_14631ed10::vf31(struct class_1465f4550 *a2, struct s_1403222f0_0 *a3)
{
    void *v1;
    uint8_t v2;
    uint32_t v3, v7;
    struct s_1408404b0_0 *v4;
    uint64_t v5, v6;
    uint8_t local_3d8[696];
    uint8_t local_5e[46];

    if (a2 == NULL) {
        return 2;
    }
    v1 = ((char *)((void *)this)) + 456;
    if (sub_144da31b0(((struct s_140837590_37 *)(v1))) == 0) {
        sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
        *(ptr_u *)&local_3d8[688] = a2;
        this->sub_142a9bbc0(((struct s_142a9bbc0_1 *)(local_3d8)), a3);
        sub_144de1380(local_5e);
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(v1))) == 0) {
        return 2;
    }
    v2 = this->f0xa8d_8;
    if ((v2 & 4) != 0) {
        v3 = this->f0xa20_32;
        if (v3 != 1) {
            return v3;
        }
        v4 = (struct s_1408404b0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
        a2 = NULL;
        v5 = 0;
        v6 = 0;
    } else {
        v4 = (struct s_1408404b0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
        v5 = (v2 & 2) >> 1;
        v6 = this->f0xa1c_32;
    }
    v7 = (uint32_t)sub_1408404b0(v4, a2, v5, v6);
    return v7;
}

void class_14631ed10::sub_142a9b8f0(uint32_t a2)
{
    struct s_142a9b8f0_32 *v1;
    struct s_142a9b8f0_33 *v2;
    struct s_142a9b8f0_34 *v3;

    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 456))) != 0) {
        v1 = (struct s_142a9b8f0_32 *)sub_145216f80(this);
        sub_1443d2df0(v1->f0x7e_8, v1->f0x128_16, a2);
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 8))) != 0) {
        v2 = (struct s_142a9b8f0_33 *)this->sub_142a9b990(0);
        sub_1443d2df0(v2->f0x7e_8, v2->f0x128_16, a2);
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 16))) == 0) {
        return;
    }
    v3 = (struct s_142a9b8f0_34 *)this->sub_142a9b990(1);
    sub_1443d2df0(v3->f0x7e_8, v3->f0x128_16, a2); return;
}

uint64_t class_14631ed10::sub_142a9b990(uint32_t a2)
{
    return sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + ((uint64_t)a2 << 3) + 8)));
}

void *sub_142a9b9a0(struct s_142a9b9a0_0 *a1, uint32_t a2, uint32_t a3)
{
    int32_t v1, v5, v18, v19, v22;
    struct s_142a9b9a0_32 *v2;
    uint64_t v3, v4, v9, v10, v11, v12, v14, v15, v16, v17;
    struct class_14631fb60 *v6;
    int8_t v7;
    void *v8, *v13;
    int32_t v20;
    uint128_t v21;
    uint8_t local_f8[32];
    uint8_t local_d8[48];
    uint8_t local_a8[32];

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bd1170)));
    v1 = *(uint32_u *)&g_147bd1168;
    if (v1 != 0) {
        v2 = (struct s_142a9b9a0_32 *)g_147bd0e48;
        v3 = v1;
        do {
            if (v2->f0x8_32 == a2 && v2->f0xc_32 == a3) {
                v4 = v2->f0x0_64 + 16;
                v5 = atomic_add32(v4, 1);
                v6 = (struct class_14631fb60 *)v2->f0x0_64;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd1170)));
                return (void *)v6;
            }
            v2 = ((struct s_142a9b9a0_32 *)(((char *)((void *)v2)) + 16));
            v3 = v3 - 1;
        } while (v3 != 0);
        if (v1 == 50) {
            v6 = NULL;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd1170)));
            return (void *)v6;
        }
    }
    if (a1->f0x0_32 != 0x38435352) {
        v6 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd1170)));
        return (void *)v6;
    }
    a1->f0x18_64 = 0;
    if (a1->f0x4_8 != 65) {
        v6 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd1170)));
        return (void *)v6;
    }
    *(uint64_u *)local_a8 = 0;
    sub_144efc8c0(a1->f0x8_64, ((struct s_144efc910_1 *)(local_a8)));
    v7 = *(uint8_t *)local_a8;
    if (v7 == 0) {
        v6 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd1170)));
        return (void *)v6;
    }
    v8 = ((char *)((void *)a1)) + 16;
    v9 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4);
    v10 = 0;
    v11 = 0;
    do {
        v10 = v10 + *(uint64_u *)(local_f8 + v11 + 112);
        v11 = v11 + 24;
    } while (v9 != v11);
    v12 = (v10 + 8191) & 0xffffffffffffe000;
    if (v12 == 0) {
        v6 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd1170)));
        return (void *)v6;
    }
    v13 = (void *)sub_144fac3c0(((struct class_1461ecb50 *)(*(uint64_u *)&g_147bd1198)), v12, 16);
    if (v13 == NULL) {
        v6 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd1170)));
        return (void *)v6;
    }
    v14 = (uint64_t)((uint32_t)v7 << 3) * 3;
    v15 = 0;
    do {
        v16 = (uint64_t)local_f8 + v15;
        v17 = *(uint64_u *)(v16 + 112);
        memcpy(v13, v8, v17);
        *(ptr_u *)(v16 + 104) = v13;
        v15 = v15 + 24;
        v13 = ((char *)(v13)) + v17;
        v8 = ((char *)(v8)) + v17;
    } while (v14 != v15);
    v6 = ((struct class_14631fb60 *)(*(ptr_u *)&local_a8[24]));
    *(ptr_u *)&local_a8[8] = v6;
    sub_1450f7620(((struct s_1401cbc20_1 *)(local_d8)), local_a8, ((uint64_t)("Viseme animation data")), 0);
    if (v6 != NULL) {
        ((struct class_14655f370 *)((struct class_14655f370 *)v6))->ctor(local_d8);
        v6->vt = ((struct class_14631fb60_vtbl *)((void *)&g_14631fb60));
    }
    v18 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
    v19 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
    sub_144e65ca0(&local_d8[40], 0xffffffff);
    *(ptr_u *)&local_d8[32] = v6;
    *(uint32_u *)&local_d8[40] = a2;
    *(uint32_u *)&local_d8[44] = a3;
    v20 = *(uint32_u *)&g_147bd1168;
    v21 = *(uint128_u *)&local_d8[32];
    v22 = v20 + 1;
    *(uint32_u *)&g_147bd1168 = v22;
    *(uint128_u *)(g_147bd0e48 + ((int64_t)v20 << 4)) = v21;
    ((struct s_1450f7570_16 * (*)(FD_ANYARGS))sub_1450f7570)(*(uint64_u *)&local_d8[16], (uint8_t)v22);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd1170)));
    return (void *)v6;
}

void class_14631fb60__vf0(void)
{
    __trap("bp");
}

void class_14631ed10::sub_142a9bbc0(struct s_142a9bbc0_1 *a2, struct s_1403222f0_0 *a3)
{
    uint128_t v1;
    void *v2;
    uint32_t v3, v5;
    struct s_1400825f0_0 *v4;
    uint64_t local_20;

    if (this->f0x1c0_64 == 0) {
        return;
    }
    a2->f0x396_8 = (a2->f0x396_8 & 0xe3) | ((this->f0xa8d_8 << 2) & 8) | 4;
    ((void (*)(FD_ANYARGS))sub_140f289b0)(a2, a3,   &v1);
    a2->f0x2f0_32 = this->f0xa60_32;
    a2->f0x308_32 = this->f0xa84_32;
    a2->f0x270_16 = this->f0xa88_16;
    a2->f0x384_16 = this->f0xa8a_16;
    a2->f0x2e0_64 = this->f0x1d0_64;
    a2->f0x396_8 = (a2->f0x396_8 & 0xfd) | ((this->f0xa8d_8 >> 3) & 2);
    a2->f0x397_8 = a2->f0x397_8 | 8;
    v2 = ((char *)((void *)a2)) + 48;
    v3 = this->f0xa5c_32;
    if (v3 == 0) {
        sub_140f28830(((struct s_140091650_0 *)(v2)), this->f0xa58_32);
    } else {
        sub_140639000(((struct s_140091650_0 *)(v2)), insert128(v1, as_u64((double)(int64_t)(uint64_t)v3), 0, 64));
    }
    a2->f0x2a4_32 = 0xe41402ca;
    this->sub_140f29490(((struct s_1400b2cf0_38 *)(a2)), a3);
    v4 = (struct s_1400825f0_0 *)sub_145213ab0(((struct class_14631d910 *)(a3->f0x1a8_64)));
    if (v4 != NULL) {
        if ((uint8_t)sub_1400825f0(v4) != 0) {
            if (a3->f0x200_32 - 1 < 2) goto L_b11;
            goto L_b12;
        }
    }
    if (a3->f0x1f4_32 == 2) {
        v5 = a3->f0x200_32;
        this->f0xa8e_8 = this->f0xa8e_8 | 0x10;
        a2->f0x397_8 = a2->f0x397_8 | 2;
        if (v5 != 2) goto L_b12;
    L_b11:
        this->f0xa8e_8 = this->f0xa8e_8 | 8;
        a2->f0x397_8 = a2->f0x397_8 | 1;
    }
L_b12:
    if ((this->f0xa8e_8 & 4) != 0) {
        a2->f0x391_8 = *(uint8_t *)&g_146d82750;
    }
    sub_145316670(this, ((struct s_140196350_32 *)(&local_20)));
    this->sub_142a9bd50(local_20, a2); return;
}

void class_14631ed10::sub_142a9bd50(uint64_t a2, void *a3)
{
    struct s_142a9bd50_32 *v1;
    void *v2, *v4;
    struct s_142a9bd50_33 *v3;
    struct s_1443d2b80_0 *v5;
    uint32_t v6, v7, v8;
    uint64_t v9;
    struct s_142a9bd50_34 *v10;
    uint128_t local_20;

    v1 = (struct s_142a9bd50_32 *)this->f0x1c0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)((void *)this)) + 456;
    sub_140f29110(((struct class_1465fb480 *)(v1->f0x30_64)), a2, ((struct s_1409d8bb0_32 *)(v2)), a3);
    v3 = (struct s_142a9bd50_33 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)v3->f0x18_64;
    if (v4 != NULL && *(uint8_t *)v4 == 4) {
        v5 = (struct s_1443d2b80_0 *)sub_145216f80(this);
        v6 = this->f0xa40_32;
        v7 = this->f0xa30_32;
        v8 = this->f0xa34_32;
        v9 = this->f0xa3c_32;
        local_20 = *(uint128_u *)(((char *)((void *)this)) + 2632);
        if ((uint8_t)sub_1443d2b80(v5, v7, v8, v9, v6, __unset(stack_30), __unset(stack_38)) != 0) {
            v10 = (struct s_142a9bd50_34 *)sub_145216f80(this);
            this->f0xa38_32 = (uint32_t)sub_1443d2dc0(v10->f0x7e_8, v10->f0x128_16);
            return;
        }
    }
    return;
}

void sub_142a9be10(struct s_1452b3020_0 *a1, uint32_t a2)
{
    sub_1452b3020(a1, a2); return;
}

int32_t class_14631efb0::vf17()
{
    struct s_142a9be20_32 *v1;
    uint32_t v2, v4, v6, v8, v10, v12, v14, v16, v18;
    struct s_142a9be20_33 *v3;
    struct s_142a9be20_34 *v5;
    struct s_142a9be20_35 *v7;
    struct s_142a9be20_36 *v9;
    struct s_142a9be20_37 *v11;
    struct s_142a9be20_38 *v13;
    struct s_142a9be20_39 *v15;
    struct s_142a9be20_40 *v17;

    v1 = (struct s_142a9be20_32 *)sub_1450224b0(((char *)((void *)this)) + 2824);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x70_16;
    }
    v3 = (struct s_142a9be20_33 *)sub_1450224b0(((char *)((void *)this)) + 2880);
    if (v3 != NULL) {
        v4 = v3->f0x70_32;
        v2 = (uint16_t)v2 <= (uint16_t)v4 ? v4 : v2;
    }
    v5 = (struct s_142a9be20_34 *)sub_1450224b0(((char *)((void *)this)) + 2936);
    if (v5 != NULL) {
        v6 = v5->f0x70_32;
        v2 = (uint16_t)v2 <= (uint16_t)v6 ? v6 : v2;
    }
    v7 = (struct s_142a9be20_35 *)sub_1450224b0(((char *)((void *)this)) + 2992);
    if (v7 != NULL) {
        v8 = v7->f0x70_32;
        v2 = (uint16_t)v2 <= (uint16_t)v8 ? v8 : v2;
    }
    v9 = (struct s_142a9be20_36 *)sub_1450224b0(((char *)((void *)this)) + 3048);
    if (v9 != NULL) {
        v10 = v9->f0x70_32;
        v2 = (uint16_t)v2 <= (uint16_t)v10 ? v10 : v2;
    }
    v11 = (struct s_142a9be20_37 *)sub_1450224b0(((char *)((void *)this)) + 3104);
    if (v11 != NULL) {
        v12 = v11->f0x70_32;
        v2 = (uint16_t)v2 <= (uint16_t)v12 ? v12 : v2;
    }
    v13 = (struct s_142a9be20_38 *)sub_1450224b0(((char *)((void *)this)) + 3160);
    if (v13 != NULL) {
        v14 = v13->f0x70_32;
        v2 = (uint16_t)v2 <= (uint16_t)v14 ? v14 : v2;
    }
    v15 = (struct s_142a9be20_39 *)sub_1450224b0(((char *)((void *)this)) + 3216);
    if (v15 != NULL) {
        v16 = v15->f0x70_32;
        v2 = (uint16_t)v2 <= (uint16_t)v16 ? v16 : v2;
    }
    v17 = (struct s_142a9be20_40 *)sub_1450224b0(((char *)((void *)this)) + 3272);
    if (v17 != NULL) {
        v18 = v17->f0x70_32;
        v2 = (uint16_t)v2 <= (uint16_t)v18 ? v18 : v2;
    }
    return v2;
}

uint64_t class_14631efb0::vf18()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 2704;
    sub_142a9c500(v1, 0);
    return sub_142a9c500(v1, 1);
}

void *class_14631efb0::vf22(void *a2)
{
    *(uint32_u *)a2 = this->f0xa90_32;
    return a2;
}

uint64_t class_14631efb0::vf28(uint16_t a2)
{
    uint64_t v1;

    ((struct class_14631ed10 *)((struct class_14631ed10 *)this))->vf28(a2);
    sub_142a9c3f0(((char *)((void *)this)) + 2824, a2);
    sub_142a9c3f0(((char *)((void *)this)) + 2880, a2);
    sub_142a9c3f0(((char *)((void *)this)) + 2936, a2);
    sub_142a9c3f0(((char *)((void *)this)) + 2992, a2);
    sub_142a9c3f0(((char *)((void *)this)) + 3048, a2);
    sub_142a9c3f0(((char *)((void *)this)) + 3104, a2);
    sub_142a9c3f0(((char *)((void *)this)) + 3160, a2);
    sub_142a9c3f0(((char *)((void *)this)) + 3216, a2);
    v1 = sub_142a9c3f0(((char *)((void *)this)) + 3272, a2);
    if (this->f0xfa9_8 == 0) {
        sub_142a9c440(this->f0xd1c_32, ((struct s_140837590_37 *)(this->f0xd20_64)), a2);
        sub_142a9c440(this->f0xd4c_32, ((struct s_140837590_37 *)(this->f0xd50_64)), a2);
        sub_142a9c440(this->f0xd7c_32, ((struct s_140837590_37 *)(this->f0xd80_64)), a2);
        sub_142a9c440(this->f0xdac_32, ((struct s_140837590_37 *)(this->f0xdb0_64)), a2);
        sub_142a9c440(this->f0xddc_32, ((struct s_140837590_37 *)(this->f0xde0_64)), a2);
        sub_142a9c440(this->f0xe0c_32, ((struct s_140837590_37 *)(this->f0xe10_64)), a2);
        sub_142a9c440(this->f0xe3c_32, ((struct s_140837590_37 *)(this->f0xe40_64)), a2);
        sub_142a9c4b0(((char *)((void *)this)) + 3664, a2);
        sub_142a9c4b0(((char *)((void *)this)) + 3704, a2);
        sub_142a9c4b0(((char *)((void *)this)) + 3744, a2);
        sub_142a9c4b0(((char *)((void *)this)) + 3784, a2);
        sub_142a9c4b0(((char *)((void *)this)) + 3824, a2);
        sub_142a9c4b0(((char *)((void *)this)) + 3864, a2);
        return sub_142a9c4b0(((char *)((void *)this)) + 3904, a2);
    }
    return v1;
}

int32_t class_14631efb0::vf31(struct class_1465f4550 *a2, struct s_1403222f0_0 *a3)
{
    uint32_t v1, v3, v14, v15;
    uint64_t v2, v6, v8, v10, v11, v12;
    void *v4, *v16;
    struct s_142a9c100_32 *v5;
    struct s_142a9c100_33 *v7;
    struct s_142a9c100_34 *v9;
    struct s_142a9c100_35 *v13;

    v1 = (uint32_t)((struct class_14631ed10 *)((struct class_14631ed10 *)this))->vf31(a2, a3);
    if (v1 == 2) {
        return 2;
    }
    if (__builtin_expect(!!(this->f0xfa9_8 != 0), 0)) {
        return v1;
    }
    v2 = 3672;
    v3 = v1;
    do {
        v4 = ((char *)((void *)this)) + v2;
        v5 = ((struct s_140014c20_0 *)(*(ptr_u *)v4));
        if (v5 == NULL) {
            v6 = 0xffffffff;
        } else {
            v6 = v5->f0x8_32;
        }
        if ((uint32_t)sub_144e66270(v6) == 0) goto continue_b21;
        v7 = ((struct s_140014c20_0 *)(*(ptr_u *)v4));
        if (v7 == NULL) {
            v8 = 0xffffffff;
        } else {
            v8 = v7->f0x8_32;
        }
        if ((uint8_t)sub_142a9c2e0(this, v8) == 0) {
            return 2;
        }
        v9 = ((struct s_140014c20_0 *)(*(ptr_u *)v4));
        if (v9 == NULL) {
            v10 = 0xffffffff;
        } else {
            v10 = v9->f0x8_32;
        }
        v11 = sub_144e66270(v10);
        v12 = ((uint64_t)(sub_140504440(((void *)(this->f0xf68_64)), this->f0xf70_32, (uint32_t)v11)));
        if (v12 == 0) {
            v3 = 0;
        } else {
            v13 = ((struct s_1404a5140_32 *)(*(ptr_u *)v12));
            if (v13 == NULL) goto continue_b21;
            if (v13->f0x80c_8 != 0) {
                v14 = 0;
            } else {
                v15 = this->f0xfa4_32;
                v14 = v15 > 29 ? 0 : v15 + 1;
                v3 = v15 < 30 ? 0 : v3;
            }
            this->f0xfa4_32 = v14;
        }
    continue_b21:
        v2 = v2 + 40;
    } while (v2 != 3952);
    v16 = ((char *)((void *)this)) + 2704;
    if ((uint8_t)sub_1450222d0(v16, 0) != 0) {
        sub_141b82100(((struct s_140951940_0 *)(((char *)((void *)this)) + 3328)), a3);
    }
    if ((uint8_t)sub_1450222d0(v16, 1) != 0) {
        sub_141b82100(((struct s_140951940_0 *)(((char *)((void *)this)) + 3376)), a3);
    }
    if ((uint8_t)sub_1450222d0(v16, 2) != 0) {
        sub_141b82100(((struct s_140951940_0 *)(((char *)((void *)this)) + 3424)), a3);
    }
    if ((uint8_t)sub_1450222d0(v16, 3) != 0) {
        sub_141b82100(((struct s_140951940_0 *)(((char *)((void *)this)) + 3472)), a3);
    }
    if ((uint8_t)sub_1450222d0(v16, 4) != 0) {
        sub_141b82100(((struct s_140951940_0 *)(((char *)((void *)this)) + 3520)), a3);
    }
    if ((uint8_t)sub_1450222d0(v16, 5) != 0) {
        sub_141b82100(((struct s_140951940_0 *)(((char *)((void *)this)) + 3568)), a3);
    }
    if ((uint8_t)sub_1450222d0(v16, 6) == 0) {
        return v3;
    }
    sub_141b82100(((struct s_140951940_0 *)(((char *)((void *)this)) + 3616)), a3);
    return v3;
}

int8_t sub_142a9c2e0(struct class_14631efb0 *a1, uint32_t a2)
{
    uint64_t v1, v6;
    uint32_t v2;
    struct s_142a9c2e0_32 *v3;
    struct s_144dd3550_0 *v4;
    struct s_1408417c0_1 *v5;
    uint64_t local_d0;
    uint8_t local_c8[8];

    v1 = sub_144e66270(a2);
    v2 = a1->f0xf70_32;
    if (v2 != 0) {
        v3 = ((struct s_142a9c2e0_32 *)(*(ptr_u *)(a1->f0xf68_64 + ((uint64_t)((uint32_t)v1 % v2) << 3))));
        for (; v3 != NULL; v3 = ((struct s_142a9c2e0_32 *)(v3->f0x10_64))) {
            if ((uint32_t)v1 == v3->f0x0_32) {
                return 1;
            }
        }
    }
    v4 = (struct s_144dd3550_0 *)sub_144ddb100(5);
    sub_144dd3330(((void *)(a2)), local_c8);
    v5 = (struct s_1408417c0_1 *)sub_144dd3550(v4, *(uint32_u *)local_c8, 13);
    if (v5 == NULL) {
        return 0;
    }
    v6 = sub_144e66270(a2);
    v3 = (struct s_142a9c2e0_32 *)sub_140840aa0(((struct s_140840aa0_0 *)(&g_14aa368e8)), a1->f0xa30_32, (uint32_t)v6);
    local_d0 = (uint64_t)v3;
    if (v3 == NULL || v3->f0x0_64 == 0) {
        return 1;
    }
    if ((uint8_t)sub_145513000(((struct s_140077fc0_33 *)(v3))) == 1) {
        *(uint64_u *)local_c8 = 19;
        sub_1408417c0(((struct s_14007b980_0 *)(v3->f0x0_64)), v5, ((struct s_140005030_32 *)(local_c8)), 0);
    }
    *(uint32_u *)local_c8 = (uint32_t)sub_144e66270(a2);
    ((struct s_14133add0_16 * (*)(FD_ANYARGS))sub_14133add0)(((char *)((void *)a1)) + 3944, local_c8, &local_d0,   &v3);
    return 1;
}

uint64_t sub_142a9c3f0(void *a1, uint16_t a2)
{
    struct s_142a9c3f0_32 *v1;
    void *v2;

    v1 = (struct s_142a9c3f0_32 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)(a1)) + 32)));
    if (v1 != NULL) {
        v2 = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v1->f0x7e_8 * 0x8ad0 + 0x8ac0);
        *(uint16_u *)(((char *)(v2)) + v1->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = a2;
        v1 = (struct s_142a9c3f0_32 *)v2;
    }
    return (uint64_t)v1;
}

void sub_142a9c440(uint32_t a1, struct s_144da31b0_0 *a2, uint16_t a3)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_142a9c440_32 *v4;

    if (a1 == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14ab73aa0;
    v2 = *(uint32_u *)&g_14ab73a8c;
    v3 = a1;
    do {
        v4 = (struct s_142a9c440_32 *)sub_144da31b0(a2);
        if (v4 != NULL) {
            *(uint16_u *)(*(uint64_u *)(((char *)(v1)) + (uint64_t)v4->f0x7e_8 * 0x8ad0 + 0x8ac0) + v4->f0xd4_16 * v2 + 1574) = a3;
        }
        a2 = ((struct s_140837590_37 *)(((char *)((void *)a2)) + 8));
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}

uint64_t sub_142a9c4b0(void *a1, uint16_t a2)
{
    struct s_142a9c4b0_32 *v1;
    void *v2;

    v1 = (struct s_142a9c4b0_32 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)(a1)) + 28)));
    if (v1 != NULL) {
        v2 = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v1->f0x7e_8 * 0x8ad0 + 0x8ac0);
        *(uint16_u *)(((char *)(v2)) + v1->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = a2;
        v1 = (struct s_142a9c4b0_32 *)v2;
    }
    return (uint64_t)v1;
}

uint64_t sub_142a9c500(void *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = (uint64_t)a2 << 4;
    *(uint8_t *)(((char *)(a1)) + v1 + 16) = 1;
    return v1;
}

int32_t class_14631f0d0::vf17()
{
    struct s_142a9c510_32 *v1;
    uint32_t v2;

    v1 = (struct s_142a9c510_32 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 456)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x70_16;
    }
    return v2;
}

int8_t class_14631faf0::vf8()
{
    struct s_142a9c540_32 *v1;

    v1 = (struct s_142a9c540_32 *)this->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    return (int32_t)v1->f0x218_32 > 1;
}

int8_t class_14631faf0::vf10()
{
    struct s_142a9c560_32 *v1;

    v1 = (struct s_142a9c560_32 *)this->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x1f8_32 == 9;
}

int8_t class_14631faf0::vf11()
{
    struct s_142a9c580_32 *v1;
    struct s_142a9c580_33 *v2;

    v1 = (struct s_142a9c580_32 *)this->f0x20_64;
    if (v1 != NULL) {
        v2 = (struct s_142a9c580_33 *)v1->f0x1c8_64;
        if (v2 != NULL) {
            return v2->f0x1e8_32 == 3;
        }
    }
    return 0;
}

void *class_14631faf0::vf12(void *a2, uint64_t a3)
{
    struct s_142a9c620_0 *v1;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_142a9c620_0 *)this->f0x20_64;
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0;
    } else {
        local_2c = 0;
        local_30 = 0;
        local_34 = 0;
        sub_142a9c620(v1, &local_2c, &local_30, &local_34);
        sub_142a9c6e0(a2, local_2c, local_30, local_34, a3);
    }
    return a2;
}

void sub_142a9c620(struct s_142a9c620_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_142a9c620_32 *v1, *v2, *v4, *v6;
    uint32_t v3, v5;
    int32_t v7;

    v1 = (struct s_142a9c620_32 *)a1->f0x1c8_64;
    if (v1 != NULL) {
        VCALL(v1, 14)(v1);
    }
    if (*(uint32_u *)a2 != 0 && *(uint32_u *)a3 != 0 && *(uint32_u *)a4 != 0) {
        return;
    }
    v2 = (struct s_142a9c620_32 *)a1->f0x1c8_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0xa30_32;
    }
    *(uint32_u *)a2 = v3;
    v4 = (struct s_142a9c620_32 *)a1->f0x1c8_64;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = v4->f0xa3c_32;
    }
    *(uint32_u *)a3 = v5;
    v6 = (struct s_142a9c620_32 *)a1->f0x1c8_64;
    if (v6 == NULL) {
        v7 = 0xffffffff;
    } else {
        v7 = v6->f0xa40_32;
    }
    *(uint32_u *)a4 = ~(v7 >> 31) & v7;
    sub_1425ac840(a2, a3, a4); return;
}

void sub_142a9c6e0(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v3, *v4;
    uint32_t v2, v6, v10, v11, v13, v14;
    uint64_t v5, v7, v8, v9, v12;
    uint8_t local_6e[6];
    uint64_t local_68;
    uint8_t local_5a[13];
    uint8_t local_4d[13];

    if (a2 != 0) {
        if (a3 != 0) {
            v1 = (void *)sub_141739c80(a2, a3);
            if (v1 != NULL) {
                v2 = (uint32_t)strlen(v1);
                v3 = ((char *)(v1)) + v2;
                v4 = (void *)memchr(v1, 46, v2);
                v5 = v4 == NULL ? (uint64_t)v3 : (uint64_t)v4;
                v6 = v5 != (uint64_t)v3 ? (uint32_t)v5 - (uint32_t)(uint64_t)v1 : 0xffffffff;
                v7 = v2 < v6 ? v2 : v6;
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v1,   &v8);
                v9 = (uint32_t)v8;
                sub_14165d210(local_4d, ((void *)("%u@")), v9);
                sub_141f7f4f0(local_6e, __noarg, a4);
                v10 = sub_140115aa0(local_6e, a3) * 9;
                v11 = ((v10 >> 11) ^ v10) * 0x8001;
                sub_14165d210(local_5a, ((void *)("%u")), v11);
                v12 = sub_140115aa0(local_4d, *(uint32_u *)&g_1499fc6d0);
                v13 = sub_140115aa0(local_5a, (uint32_t)v12) * 9;
                v14 = ((v13 >> 11) ^ v13) * 0x8001;
                sub_142449c80(&local_68, v1, v7, (uint32_t)v8, v11);
                *(uint32_u *)a1 = v14;
                *(uint64_u *)a5 = local_68;
                return;
            }
        }
    }
    *(uint32_u *)a1 = 0;
    return;
}

void sub_142a9c840(struct s_142a9c840_0 *a1, struct s_142a9c840_1 *a2)
{
    struct s_142a9c840_32 *v1;
    struct s_142a9c840_33 *v2;
    uint64_t v3;
    struct s_1450864d0_0 *v4;
    struct s_142a9c840_34 *v5;
    void *v6;
    uint8_t local_18[4];
    uint8_t local_14[4];

    if ((uint32_t)sub_144e66270(a2->f0x60_32) != 0) {
        return;
    }
    v1 = (struct s_142a9c840_32 *)sub_145213ad0(((struct s_1400016d0_33 *)(a1->f0x40_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = ((struct s_140080cb0_32 *)(*(ptr_u *)&g_14ab760c8));
    if (v2 == NULL) {
        v3 = (uint64_t)local_18;
        v4 = (struct s_1450864d0_0 *)&g_147bd0690;
    } else if (v2->f0xfa_8 != 5) {
        v3 = (uint64_t)local_18;
        v4 = (struct s_1450864d0_0 *)&g_147bd0690;
    } else {
        v5 = (struct s_142a9c840_34 *)sub_144dd7540(v1->f0x9c_32);
        if (v5 == NULL) {
            v3 = (uint64_t)local_18;
            v4 = (struct s_1450864d0_0 *)&g_147bd0690;
        } else {
            if ((v5->f0x10_8 & 0x20) == 0) {
                v6 = NULL;
            } else {
                v6 = (void *)v5->f0x898_64;
            }
            if (__builtin_expect(!!(v6 == v2), 0)) {
                a2->f0x1b9_8 = 1;
                v3 = (uint64_t)local_14;
                v4 = (struct s_1450864d0_0 *)&g_147bd0660;
            } else {
                v3 = (uint64_t)local_18;
                v4 = (struct s_1450864d0_0 *)&g_147bd0690;
            }
        }
    }
    sub_1450864d0(v4, ((void *)(v3)));
    a2->f0x60_32 = *(uint32_u *)v3;
    return;
}

int32_t sub_142a9c8e0(struct s_142a9c8e0_0 *a1, struct s_142a9c8e0_1 *a2, struct s_142a9c8e0_2 *a3)
{
    uint32_t v1, v3, v6, v7;
    struct s_142d5fa90_1 *v2;
    uint64_t v4;
    struct s_142a9c8e0_32 *v5;
    void *v8;

    if (a2->f0x19e_8 != 1) {
        return sub_1410dc6d0(a1, a2);
    }
    a2->f0x58_64 = (uint64_t)a3;
    v1 = a3->f0xc_32;
    if (v1 != 0) {
        a2->f0x130_32 = v1;
    }
    v2 = (struct s_142d5fa90_1 *)sub_145213ad0(((struct s_1400016d0_33 *)(a1->f0x40_64)));
    if (v2 == NULL) {
        v3 = a2->f0x34_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) {
            return sub_1410dc6d0(a1, a2);
        }
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            return sub_1410dc6d0(a1, a2);
        }
        v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
        if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
            return sub_1410dc6d0(a1, a2);
        }
        v7 = v5->f0x30_32;
        if ((v6 & v7) != v7) {
            return sub_1410dc6d0(a1, a2);
        }
        v8 = (void *)v5->f0x0_64;
        if (v8 == NULL) {
            return sub_1410dc6d0(a1, a2);
        }
        v2 = ((struct s_1400016d0_33 *)(((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32));
        if (*(uint8_t *)(((char *)((void *)v2)) + 48) != 3) {
            return sub_1410dc6d0(a1, a2);
        }
    }
    if (a2->f0x1a2_8 == 1) {
        ((struct class_146370878 *)(*(uint64_u *)&g_149dc5c28))->sub_142d5fa90(v2, a2);
    }
    return sub_1410dc6d0(a1, a2);
}

void sub_142a9c9d0(struct s_142a9c9d0_0 *a1, struct s_142a9c9d0_1 *a2)
{
    uint64_t r12;
    struct s_142a9c9d0_32 *v1;
    uint8_t v2, v4, v7;
    struct s_142a9c9d0_33 *v3;
    uint64_t v5;
    uint32_t v6, v9;
    struct s_142a9c9d0_34 *v8;

    if (a2->f0x88_32 != 1) {
        return;
    }
    v1 = ((struct s_14003d350_38 *)(*(ptr_u *)&g_14ab56e38));
    v2 = *(uint8_t *)&g_149e40e38;
    v3 = (struct s_142a9c9d0_33 *)sub_145213ad0(((struct s_1400016d0_33 *)(a1->f0x40_64)));
    if (v3 == NULL) {
        v4 = (uint8_t)sub_1450e52f0(((struct s_14098f600_0 *)(*(uint64_u *)&g_14ab739c0)), v1, 1, 0);
    } else {
        v5 = sub_144e52850(v3->f0x9c_32);
        r12 = (r12 & 0xffffffffffffff00) | 1;
        v4 = (uint8_t)sub_1450e52f0(((struct s_14098f600_0 *)(*(uint64_u *)&g_14ab739c0)), v1, 1, 0);
        if ((uint8_t)v5 != 0) goto L_b9;
    }
    if (v1 == NULL) {
        v6 = 0x1ffff;
    } else {
        v7 = v1->f0x30_8;
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
        v9 = (uint32_t)(((uint64_t)v1 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v6 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    }
    r12 = (r12 & 0xffffffffffffff00) | (uint8_t)(a2->f0x38_32 == v6);
L_b9:
    VCALL(a1, 19)(a1, a2);
    if ((uint8_t)r12 != 0 && v4 == 0 && v2 == 0) {
        sub_141aa9b10(((struct s_1402246e0_0 *)(a2)), 0x962d80a3); return;
    }
    return;
}

int8_t sub_142a9cb00(struct s_142a9cb00_0 *a1)
{
    struct s_142a9cb00_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3;

    if (__builtin_expect(!!(a1->f0x19e_8 != 1), 0)) {
        return a1->f0x130_32 != 0;
    }
    v1 = (struct s_142a9cb00_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        return a1->f0x130_32 != 0;
    }
    v2 = a1->f0x130_32;
    if (v2 == v1->f0xc_32 && (uint64_t)v1 != *(uint64_u *)&g_147bd0658) {
        sub_1402246e0(a1, v1);
        return a1->f0x130_32 != 0;
    }
    v3 = sub_140115aa0(((void *)("_SC")), v2);
    if ((uint32_t)v3 != 0) {
        v4 = v3 * 9;
        v5 = ((v4 >> 11) ^ v4) * 0x8001;
        v1 = (struct s_142a9cb00_32 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), v5, 18);
        if (v1 == NULL) {
            v1 = (struct s_142a9cb00_32 *)a1->f0x58_64;
        } else {
            a1->f0x58_64 = (uint64_t)v1;
        }
    }
    sub_1402246e0(a1, v1);
    return a1->f0x130_32 != 0;
}

int8_t sub_142a9cba0(void *a1, struct s_142a9cba0_1 *a2)
{
    int32_t v1, v2, v3, v4, v6;
    uint64_t v5;
    uint8_t local_18[4];
    uint8_t local_14[4];

    v1 = a2->f0x118_32;
    if (v1 != 0) {
        v2 = v1;
        a2->f0x1f0_32 = v2;
        return ((v2 != 0) | a2->f0x1cc_8) & 1;
    }
    v3 = a2->f0xac_32;
    if (v3 > 9) {
        v2 = 0;
        a2->f0x1f0_32 = v2;
        return ((v2 != 0) | a2->f0x1cc_8) & 1;
    }
    v4 = v3 & 0x1f;
    if (lshr32(832, v4) & 1) {
        sub_142a9db40(local_18, a2->f0xbc_32);
        v5 = (uint64_t)local_18;
    } else {
        if (lshr32(24, v4) & 1) {
            VCALL(a1, 21)(a1, a2, v3, 24);
            v2 = a2->f0x118_32;
            a2->f0x1f0_32 = v2;
            return ((v2 != 0) | a2->f0x1cc_8) & 1;
        }
        if (!(lshr32(160, v4) & 1)) {
            v2 = 0;
            a2->f0x1f0_32 = v2;
            return ((v2 != 0) | a2->f0x1cc_8) & 1;
        }
        sub_142a9db10(local_14, a2->f0xbc_32);
        v5 = (uint64_t)local_14;
    }
    v6 = *(uint32_u *)v5;
    a2->f0x118_32 = v6;
    v2 = v6;
    a2->f0x1f0_32 = v2;
    return ((v2 != 0) | a2->f0x1cc_8) & 1;
}

void sub_142a9cc60(void *a1, struct s_142a9cc60_1 *a2)
{
    if (a2->f0x88_32 == 2) {
        if ((uint8_t)sub_141f70eb0() != 0) {
            sub_141fc08a0(a2);
        }
    }
    if (a2->f0x94_32 == 4) {
        VCALL(a1, 23)(a1);
    }
    VCALL(a1, 22)(a1);
    if ((uint8_t)sub_140fbd450(a2->f0x60_32, 0) != 0 || a2->f0x8c_32 != 3) {
        return;
    }
    if ((uint8_t)sub_140fbd450(a2->f0x60_32, 3) == 0) {
        if ((uint8_t)sub_140fbd450(a2->f0x60_32, 2) == 0) {
            if ((uint8_t)sub_140fbd450(a2->f0x60_32, 6) == 0) {
                sub_141fc08a0(a2); return;
            }
        }
    }
    return;
}

int32_t sub_142a9cd10(struct s_145213ad0_0 *a1, struct s_142a9cd10_1 *a2)
{
    uint64_t rdi;
    uint32_t v1, v10, v11, v14, v15, v16, v19, v20;
    int32_t v2, v6, v49, v50, v51;
    struct s_142a9cd10_32 *v3;
    bool v4, v12, v28;
    struct s_142a9cd10_1 *v5;
    struct s_142a9cd10_33 *v7;
    struct s_144f01450_0 *v8;
    struct s_142a9cd10_34 *v9;
    uint8_t v13;
    uint64_t v17, v32, v33, v34, v36, v37, v47, v48;
    struct s_142a9cd10_35 *v18;
    void *v21, *v29, *v38, *v46;
    uint128_t v22, v23, v24, v44;
    float v25, v26;
    uint16_t v27;
    v256_t v30, v31, v35, v39, v40, v41, v42, v43, v45;
    uint32_t local_104;
    uint8_t local_100[33];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a2->f0x1d8_64 != 0), 1)) {
        return v1;
    }
    v2 = a2->f0x154_32;
    v3 = (struct s_142a9cd10_32 *)a2->f0x58_64;
    v4 = v3 == NULL;
    if (__builtin_expect(!!(v4), 0)) {
        if (v2 > 0) {
            v5 = (struct s_142a9cd10_1 *)(uint64_t)(uint32_t)v2;
            v6 = v2;
            goto L_b36;
        }
    } else {
        if ((v3->f0x4_32 & 0xc0000) != 0x40000) {
            v5 = (struct s_142a9cd10_1 *)(uint64_t)(uint32_t)v2;
        } else {
            v7 = (struct s_142a9cd10_33 *)sub_145213ad0(a1);
            if (v7 == NULL) {
                v5 = (struct s_142a9cd10_1 *)(uint64_t)(uint32_t)v2;
            } else {
                v8 = (struct s_144f01450_0 *)sub_144f013e0(v7->f0x9c_32);
                if (v8 == NULL) {
                    v5 = (struct s_142a9cd10_1 *)(uint64_t)(uint32_t)v2;
                } else {
                    v9 = (struct s_142a9cd10_34 *)sub_144f01450(v8);
                    if (v9 == NULL) {
                        v5 = (struct s_142a9cd10_1 *)(uint64_t)(uint32_t)v2;
                    } else {
                        v10 = v9->f0x11d0_32;
                        v11 = v9->f0x11d4_32;
                        v12 = v10 != 0;
                        v13 = v10 != a2->f0x130_32;
                        if (v11 == 0 || (v12 & v13) != 0) {
                            a2->f0x154_32 = 1;
                            v5 = (struct s_142a9cd10_1 *)1;
                            v6 = v2;
                            goto L_b36;
                        }
                        if (v11 >= v9->f0x11d8_32) {
                            v5 = (struct s_142a9cd10_1 *)(uint64_t)(uint32_t)v2;
                        } else {
                            v14 = v11 + 1;
                            a2->f0x154_32 = v14;
                            v5 = (struct s_142a9cd10_1 *)(uint64_t)v14;
                        }
                    }
                }
            }
        }
        if (__builtin_expect(!!((int32_t)(uint64_t)v5 > 0), 0)) {
            v6 = v2;
            goto L_b36;
        }
        if (!v4) {
            if (((a1 == NULL) | ((v3->f0x5_8 & 0xc) == 0)) == 0) goto L_b17;
            v15 = 0;
            goto L_b25;
        }
    }
    if (a1 == NULL) {
        v15 = 0;
        goto L_b25;
    }
L_b17:
    v16 = a2->f0x38_32;
    v17 = (uint64_t)v16 & 0x1ffff;
    if (v17 == 0x1ffff) {
        v15 = 0;
    } else {
        v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
        if (v18 == NULL) {
            v15 = 0;
        } else {
            v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
            if (((v19 >> 17) & 0x3ff) != v16 >> 22) {
                v15 = 0;
            } else {
                v20 = v18->f0x30_32;
                if ((v19 & v20) != v20) {
                    v15 = 0;
                } else {
                    v21 = (void *)v18->f0x0_64;
                    if (v21 == NULL) {
                        v15 = 0;
                    } else {
                        local_c8 = *(uint128_t *)(((char *)(v21)) + (uint32_t)v17 * v18->f0x8_32 + 112);
                        sub_144dc3790(&local_c8, &local_a8);
                        local_d8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                        sub_144dc3790(&local_d8, &local_b8);
                        v22 = v_fsub32x4(local_b8, local_a8);
                        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                        v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
                        v26 = as_f32(rsqrtss(as_u32(v25)));
                        v15 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v25), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v26 * v26 * v25, -0.5f, 0.5f), v26, v26) * v25), 0, 32);
                    }
                }
            }
        }
    }
L_b25:
    *(uint64_u *)&local_100[20] = 0;
    *(uint128_u *)&local_100[4] = 0;
    *(uint8_t *)&local_100[32] = 1;
    *(uint32_u *)local_100 = a2->f0x118_32;
    *(uint32_u *)&local_100[8] = a2->f0x130_32;
    *(uint32_u *)&local_100[12] = v15;
    v27 = a2->f0xe0_16;
    v28 = v27 == 0;
    if (v28) {
        v29 = NULL;
        v6 = v2;
    } else {
        *(uint16_u *)&local_100[24] = v27;
        local_104 = v2;
        *(uint16_u *)&local_100[26] = v27;
        v29 = (void *)sub_144d9c140(4, (uint64_t)v27 << 2);
        v30 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v31 = v_eq32x8(v30, v30);
        v32 = (uint64_t)v27 + 0x3fffffffffffffff;
        v33 = v32 & 0x3fffffffffffffff;
        v34 = v33 - ((uint32_t)v32 & 7) + 8;
        v35 = or256(v_shuffle64x4(zext256_64(v33), zext256_64(v33), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v36 = 0;
        v37 = 0;
        do {
            v38 = ((char *)(v29)) + v36;
            v36 = v36 + 32;
            v39 = v_shuffle64x4(zext256_64(v37), zext256_64(v37), 0, 0, 0, 0);
            v40 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v38 + 24), (uint128_t)((uint64_t)v38 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v38 + 16), (uint128_t)((uint64_t)v38 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v38 + 8), (uint128_t)((uint64_t)v38 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v38, (uint128_t)((uint64_t)v38 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v41 = xor256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), v31);
            v42 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v39, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v35)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v39, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v35)));
            v43 = xor256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), v31);
            v44 = (((uint128_t)v_truncsats32to16x4(extract128_256(v43, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v43))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v41, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v41)));
            v45 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v44, v44, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v37,   v29,   0,   trunc128_256(v45),   0,   extract128_256(v45, 128));
            v37 = v37 + 8;
        } while (v34 != v37);
        *(ptr_u *)&local_100[16] = v29;
        v46 = (void *)a2->f0xd8_64;
        v47 = (uint32_t)v27 << 2;
        v48 = 0;
        do {
            *(uint32_u *)(((char *)(v29)) + v48) = *(uint32_u *)(((char *)(v46)) + v48);
            v48 = v48 + 4;
        } while (v47 != v48);
        v6 = local_104;
    }
    v49 = (uint32_t)sub_142a9d4d0(((struct s_142a9d4d0_0 *)(local_100)));
    a2->f0x154_32 = v49;
    if (((v29 == NULL) | v28) == 0) {
        sub_144d9c130(((uint64_t)(v29)));
    }
    if (v49 > 0) {
        return v1;
    }
    v50 = a2->f0x154_32;
    if (v50 >= 1) {
        v5 = (struct s_142a9cd10_1 *)(uint64_t)(uint32_t)v50;
    L_b36:
        if ((uint8_t)sub_1425ac930(a2->f0x1f0_32, a2->f0x130_32, ((uint32_t)(v5))) != 0) {
            return v1;
        }
    }
    if ((uint8_t)sub_142a9d9e0(a2) != 0) {
        return v1;
    }
    if (v6 < 1 || (a2->f0x19b_8 == 0 && a2->f0x19a_8 != 1)) {
        v1 = 0;
    } else {
        *(uint32_u *)local_100 = a2->f0x1f0_32;
        *(uint32_u *)&local_100[4] = 0;
        *(uint32_u *)&local_100[8] = a2->f0x130_32;
        *(uint128_u *)&local_100[12] = 0;
        *(uint8_t *)&local_100[32] = 1;
        v51 = (uint32_t)sub_142a9d4d0(((struct s_142a9d4d0_0 *)(local_100)));
        a2->f0x154_32 = v51;
        v1 = (rdi & 0xffffffffffffff00) | (uint8_t)(v51 > 0);
    }
    return v1;
}

void sub_142a9d260(struct s_142a9d260_0 *a1)
{
    uint32_t v1, v2, v3;
    uint32_t local_18;
    uint32_t local_14;

    v1 = a1->f0xac_32;
    if (v1 != 4) {
        v2 = v1;
    } else {
        local_18 = a1->f0x1f0_32;
        sub_1425ace60(&local_14, &local_18, ((char *)((void *)a1)) + 304);
        v3 = local_14;
        if (v3 <= 0xfffffffd) {
            if (sub_14050cca0(v3) != 0) {
                a1->f0xac_32 = 3;
            }
        }
        v2 = a1->f0xac_32;
    }
    if (v2 == 9) {
        a1->f0xa8_32 = 3;
        a1->f0x16c_32 = 2000;
    }
    return;
}

uint64_t sub_142a9d2e0(struct s_145213ad0_0 *a1, struct s_142a9d2e0_1 *a2)
{
    struct s_142a9d2e0_32 *v1;
    uint32_t v2, v3, v4, v5, v9;
    uint64_t v6, v7, v8, v10;
    uint128_t v11;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint8_t local_118[12];

    v1 = (struct s_142a9d2e0_32 *)sub_145213ad0(a1);
    if (v1 != NULL && (v1->f0xe8_32 & 0x380000) == 0x180000) {
        v2 = a2->f0xb0_32;
        a2->f0xb0_32 = v2 != 0 ? v2 : 2;
    }
    if (a2->f0x28_32 == 0 && a2->f0xb0_32 != 0) {
        local_11c = a2->f0x118_32;
        local_120 = a2->f0x130_32;
        local_124 = a2->f0x154_32;
        sub_1425ac840(&local_11c, &local_120, &local_124);
        v3 = local_11c;
        v4 = local_120 * 9;
        v5 = ((v4 >> 11) ^ v4) * 0x8001;
        if (v3 != v5) {
            v6 = v5 ^ v3;
        } else {
            v6 = a2->f0x118_32;
        }
        sub_1412b7cc0(local_118, ((void *)("%X_%02d")), v6, local_124);
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_118,   &v7);
        a2->f0x28_32 = v7;
        a2->f0x24_32 = v3;
        a2->f0x1a4_8 = 1;
    }
    *(uint64_u *)local_118 = 0;
    *(uint32_u *)&local_118[8] = 0;
    v8 = sub_14014c950(a2->f0x118_32, a2->f0x130_32, ((struct s_140040120_33 *)(local_118)));
    if (__builtin_expect(!!(a2->f0x154_32 <= (uint32_t)v8), 1)) {
        if (*(uint8_t *)&g_14aa31c52 != 0) {
            return v8;
        }
        sub_142a9d4a0(a2, 3000);
        if ((*(uint8_t *)&g_14aa31c52 & 1) != 0) {
            return v8;
        }
    }
    if (a2->f0x28_32 == 0) {
        return v8;
    }
    v9 = a2->f0x24_32;
    if (v9 == 0) {
        return v8;
    }
    sub_1412b7c80(local_118, v9);
    v8 = sub_1453e9ea0(*(uint32_u *)local_118, *(uint32_u *)&local_118[4]);
    if ((uint8_t)v8 == 0) {
        return v8;
    }
    v10 = *(uint64_u *)local_118;
    v8 = sub_1412b7d00(v10, a2->f0x28_32);
    if ((uint8_t)v8 == 0 || *(uint64_u *)&g_147bd0630 == 0) {
        return v8;
    }
    v11 = ((uint128_t (*)(FD_ANYARGS))sub_144d9ff70)(&g_147bd0610, insert128(__clobbered_xmm0, as_u32((float)(int32_t)strlen(sub_14375e680(v10, a2->f0x28_32))), 0, 32),   &v8);
    sub_142a9d4a0(a2, f32_to_i64_trunc(as_f32((uint32_t)v11)));
    a2->f0x1a7_8 = 1;
    return v8;
}

void sub_142a9d4a0(struct s_142a9d4a0_0 *a1, uint32_t a2)
{
    a1->f0xa8_32 = 3;
    a1->f0x16c_32 = a2;
    if (__builtin_expect(!!((int32_t)a1->f0x154_32 <= 0), 1)) {
        a1->f0x154_32 = 1;
    }
    return;
}

int32_t sub_142a9d4d0(struct s_142a9d4d0_0 *a1)
{
    struct s_1451a7560_0 *v1;
    struct s_142a9d4d0_32 *v2;
    uint32_t v3, v5, v6, v9, v10, v23, v24, v30, v39, v41, v42, v43, v55, v62, v65, v70, v73, v75;
    struct s_14556b470_0 *v4;
    uint8_t v7, v8, v16, v29, v71;
    int32_t v11;
    uint64_t v12, v14, v17, v19, v21, v22, v25, v31, v32, v35, v38, v44, v48, v53, v54, v59, v60, v61,
        v63, v64, v68, v74, v76;
    void *v13, *v15, *v18, *v20, *v26, *v33, *v36, *v40, *v47, *v50, *v52, *v66, *v72;
    struct s_142a9d4d0_33 *v27;
    bool v28;
    uint128_t v34, v51, v67;
    uint16_t v37;
    struct s_142a9d4d0_34 *v45, *v46, *v49;
    int64_t v56, v57, v58;
    struct s_142a9d4d0_35 *v69;
    uint8_t local_b8[64];
    uint8_t local_78[20];
    uint8_t local_60[24];
    uint8_t local_48[8];

    v1 = (struct s_1451a7560_0 *)sub_1451a7560(((struct s_1425ad3d0_0 *)(local_78)), a1);
    v2 = ((struct s_140003a10_33 *)(*(ptr_u *)local_78));
    if (v2 == NULL) {
        v3 = a1->f0x0_32;
        v4 = (struct s_14556b470_0 *)sub_140dab5c0(v3);
        *(uint32_u *)local_48 = v3;
        v5 = *(uint32_u *)&local_60[20];
        *(uint32_u *)&local_48[4] = a1->f0x8_32;
        v6 = (uint32_t)sub_14556b470(v4, ((struct s_140196350_32 *)(local_48)), v5, local_60);
    } else {
        v7 = v2->f0x8_8;
        v8 = v7;
        if (v7 == 0) {
            v6 = 0xffffffff;
        } else {
            v9 = *(uint32_u *)&local_60[20];
            v10 = popcnt32(*(uint32_u *)&local_60[12]) + popcnt32(*(uint32_u *)&local_60[8]) + (popcnt32(*(uint32_u *)&local_60[4]) + popcnt32(*(uint32_u *)local_60));
            v11 = v9 - v10;
            if (v9 != v10) {
                v12 = ((int64_t)v11 << 2) + ((int64_t)v11 << 3);
                v13 = (void *)sub_144d9c140(4, v12);
                v14 = 0;
                do {
                    v15 = ((char *)(v13)) + v14;
                    if (v15 != NULL) {
                        *(uint64_u *)v15 = 0;
                        *(uint32_u *)(((char *)(v15)) + 8) = 0xffffffff;
                    }
                    v14 = v14 + 12;
                } while (v12 != v14);
                v16 = v2->f0x8_8;
                if (v16 == 0) {
                    v17 = (uint32_t)v11;
                    v6 = 0xffffffff;
                    goto L_b48;
                }
                v8 = v16;
                v17 = (uint32_t)v11;
            } else {
                v13 = NULL;
                v17 = 0;
            }
            v18 = ((char *)((void *)v2)) + 17;
            v19 = 1;
            v20 = v18;
            v21 = 0;
            v22 = 0;
            for (;;) {
                if (!((*(uint32_u *)(local_b8 + (v19 >> 5 << 2) + 88) >> ((uint32_t)v19 & 0x1f)) & 1)) {
                    v23 = *(uint32_u *)v20;
                    v22 = (uint32_t)(v21 + 1);
                    v24 = *(uint32_u *)(((char *)(v20)) - 8) * 9;
                    v25 = ((uint64_t)*(uint32_u *)(((char *)(v20)) - 4) << 32) | (((v24 >> 11) ^ v24) * 0x8001);
                    v26 = ((char *)(v13)) + (uint64_t)(uint16_t)v21 * 12;
                    *(uint64_u *)v26 = v25;
                    *(uint32_u *)(((char *)(v26)) + 8) = v23;
                    v8 = v2->f0x8_8;
                    v21 = v22;
                }
                if (v19 < v8) {
                    v19 = v19 + 1;
                    v20 = ((char *)(v20)) + 12;
                } else {
                    break;
                }
            }
            v27 = (struct s_142a9d4d0_33 *)sub_140dab5c0(a1->f0x0_32);
            v28 = (uint16_t)v22 == 0;
            if (v28) {
                v6 = 0xffffffff;
            } else {
                v29 = v27->f0x1448_8;
                *(uint64_u *)&local_b8[48] = v17;
                if (v29 == 1) {
                    sub_140004b40(((struct s_140004b40_0 *)(((char *)((void *)v27)) + 5160)));
                }
                v30 = (uint16_t)v22;
                v31 = (uint16_t)v22;
                v32 = v30 << 4;
                v33 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(8, v32,   &v34);
                v35 = 0;
                do {
                    v36 = ((char *)(v33)) + v35;
                    if (v36 != NULL) {
                        *(uint64_u *)v36 = 0;
                        *(uint32_u *)(((char *)(v36)) + 8) = 0xffffffff;
                    }
                    v35 = v35 + 16;
                } while (v32 != v35);
                v37 = v27->f0x1420_16;
                if (v37 != 0) {
                    v38 = 0;
                    v39 = 0;
                    for (;;) {
                        v40 = ((char *)(v13)) + v38 * 12;
                        v41 = *(uint32_u *)v40;
                        v42 = *(uint32_u *)(((char *)(v40)) + 4);
                        v43 = *(uint32_u *)(((char *)(v40)) + 8);
                        *(uint64_u *)&local_b8[56] = v27->f0x1418_64;
                        *(uint32_u *)&local_b8[44] = v43;
                        v44 = 0;
                        for (;;) {
                            v45 = ((struct s_142a9d4d0_34 *)(*(ptr_u *)(*(uint64_u *)&local_b8[56] + (v44 << 3))));
                            if (v45->f0x0_32 == v41 && v45->f0x4_32 == v42 && v45->f0x8_32 == *(uint32_u *)&local_b8[44]) break;
                            v44 = v44 + 1;
                            if (v37 == v44) {
                                v45 = NULL;
                                break;
                            }
                        }
                        v46 = (struct s_142a9d4d0_34 *)v27->f0x1400_64;
                        for (;;) {
                            if (v46 == NULL) {
                                if (v45 == NULL) break;
                                v46 = v45;
                            } else if (v46->f0x0_32 != v41 || v46->f0x4_32 != v42 || v46->f0x8_32 != *(uint32_u *)&local_b8[44]) goto continue_142a9d8a9;
                            v47 = ((char *)(v33)) + ((uint32_t)(uint16_t)v39 << 4);
                            *(ptr_u *)v47 = v46;
                            *(uint32_u *)(((char *)(v47)) + 8) = v38;
                            v39 = v39 + 1;
                            break;
                        continue_142a9d8a9:
                            v46 = (struct s_142a9d4d0_34 *)v46->f0x10_64;
                        }
                        v38 = v38 + 1;
                        if (v38 == v31) break;
                    }
                } else {
                    v34 = v_eq32x4(v34, v34);
                    v48 = 0;
                    v39 = 0;
                    do {
                        v49 = (struct s_142a9d4d0_34 *)v27->f0x1400_64;
                        if (v49 == NULL) goto continue_b31;
                        v50 = ((char *)(v13)) + v48 * 12;
                        v51 = *(uint64_u *)v50;
                        do {
                            if ((~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)v49->f0x0_64, v51)) & v34 & u128(0x8000000000000000, 0x8000000000000000)) == 0 && v49->f0x8_32 == *(uint32_u *)(((char *)(v50)) + 8)) {
                                v52 = ((char *)(v33)) + ((uint32_t)(uint16_t)v39 << 4);
                                *(ptr_u *)v52 = v49;
                                *(uint32_u *)(((char *)(v52)) + 8) = v48;
                                v39 = v39 + 1;
                                goto continue_b31;
                            }
                            v49 = (struct s_142a9d4d0_34 *)v49->f0x10_64;
                        } while (v49 != NULL);
                    continue_b31:
                        v48 = v48 + 1;
                    } while (v48 != v31);
                }
                if ((uint16_t)v39 == (uint16_t)v22) {
                    qsort(v33, v31, 16, sub_142a9daf0);
                    v53 = *(uint64_u *)&g_14ab7ef38;
                    v54 = (uint64_t)(uint32_t)v53 * 0x5cdcfaa7 + (v53 >> 32);
                    *(uint64_u *)&g_14ab7ef38 = v54;
                    v55 = f32_to_i64_trunc((float)(int32_t)v30 * 0.5f);
                    v56 = (uint32_t)v54 & 0x7fffffff;
                    v57 = (int32_t)(v30 - v55);
                    v58 = v56 / v57;
                    if ((int32_t)v58 != v58) __trap("de");
                    v59 = *(uint32_u *)(((char *)(v33)) + ((uint64_t)((uint32_t)(v56 % v57) + v55) << 4) + 8);
                } else {
                    v60 = *(uint64_u *)&g_14ab7ef38;
                    v61 = (uint64_t)(uint32_t)v60 * 0x5cdcfaa7 + (v60 >> 32);
                    *(uint64_u *)&g_14ab7ef38 = v61;
                    v59 = ((uint32_t)v61 & 0x7fffffff) % v30;
                    if ((uint16_t)v39 != 0) {
                        v62 = v30 + v28;
                        v63 = (uint32_t)(uint16_t)v39 << 4;
                        v64 = 0;
                        for (;;) {
                            v65 = (uint32_t)(v64 + v59) % v30;
                            v66 = ((char *)(v13)) + ((uint64_t)(v65 * 3) << 2);
                            v67 = *(uint64_u *)v66;
                            v68 = 0;
                            for (;;) {
                                v69 = ((struct s_14001b020_1 *)(*(ptr_u *)(((char *)(v33)) + v68)));
                                if ((~v_sext32to64x2((uint64_t)v_eq32x4(v67, (uint128_t)v69->f0x0_64)) & v_eq32x4(v34, v34) & u128(0x8000000000000000, 0x8000000000000000)) == 0 && *(uint32_u *)(((char *)(v66)) + 8) == v69->f0x8_32) break;
                                v68 = v68 + 16;
                                if (v63 == v68) {
                                    v59 = v65;
                                    goto break_b34;
                                }
                            }
                            v70 = (uint32_t)v64 + 1;
                            if (v70 == v62) {
                                v59 = 0xffffffff;
                                break;
                            }
                            v64 = v70;
                        }
                    }
                }
            break_b34:
                if (v27->f0x1448_8 == 1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(((char *)((void *)v27)) + 5160)));
                }
                if (v33 != NULL) {
                    sub_144d9c130(((uint64_t)(v33)));
                }
                if ((uint32_t)v59 >= v30) {
                    v17 = *(uint64_u *)&local_b8[48];
                    v6 = 0xffffffff;
                } else {
                    v71 = v2->f0x8_8;
                    v17 = *(uint64_u *)&local_b8[48];
                    if (v71 == 0) {
                        v6 = 0xffffffff;
                    } else {
                        v72 = ((char *)(v13)) + (uint64_t)(uint32_t)v59 * 12;
                        v73 = *(uint32_u *)v72;
                        v74 = 0;
                        do {
                            v75 = *(uint32_u *)(((char *)(v18)) - 8) * 9;
                            if (((v75 >> 11) ^ v75) * 0x8001 != v73) goto continue_b44;
                            if (*(uint32_u *)(((char *)(v18)) - 4) != *(uint32_u *)(((char *)(v72)) + 4)) goto continue_b44;
                            if (*(uint32_u *)v18 == *(uint32_u *)(((char *)(v72)) + 8)) {
                                v6 = (uint32_t)v74 + 1;
                                goto L_b48;
                            }
                        continue_b44:
                            v74 = v74 + 1;
                            v18 = ((char *)(v18)) + 12;
                        } while (v71 != v74);
                        v6 = 0xffffffff;
                    }
                }
            }
        L_b48:
            if ((uint16_t)v17 != 0 && v13 != NULL) {
                sub_144d9c130(((uint64_t)(v13)));
            }
        }
    }
    if (*(uint16_u *)&local_78[18] != 0) {
        v76 = *(uint64_u *)&local_78[8];
        if (v76 != 0) {
            sub_144d9c130(v76);
        }
    }
    return v6;
}

int8_t sub_142a9d9e0(struct s_142a9d9e0_0 *a1)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3, v5;
    int32_t v4;

    if (a1->f0xb0_32 == 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x28_32;
        if (v2 != 0) {
            return sub_14375e5f0(a1->f0x24_32, v2);
        }
        v3 = sub_1412b7bd0(a1->f0x118_32, a1->f0x130_32);
        v4 = a1->f0x154_32;
        if (v4 > 0) {
            v5 = (uint32_t)v4;
        } else {
            v5 = sub_142a9da60(a1->f0x118_32, ((char *)((void *)a1)) + 304, (uint32_t)v3);
            a1->f0x154_32 = v5;
        }
        v1 = ((uint32_t)v5 <= (uint32_t)v3) & ((int32_t)v5 > 0);
    }
    return v1;
}

int32_t sub_142a9da60(uint32_t a1, void *a2, uint32_t a3)
{
    struct s_14556b470_0 *v1;
    uint128_t local_38;
    uint8_t local_20[8];

    local_38 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_38 = 0;
    }
    v1 = (struct s_14556b470_0 *)sub_140dab5c0(a1);
    *(uint32_u *)local_20 = a1;
    *(uint32_u *)&local_20[4] = *(uint32_u *)a2;
    return sub_14556b470(v1, ((struct s_140196350_32 *)(local_20)), a3, &local_38);
}

int32_t sub_142a9daf0(void *a1, void *a2)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)(*(uint64_u *)a1 + 32);
    v2 = *(uint32_u *)(*(uint64_u *)a2 + 32);
    return v1 <= v2 ? (uint32_t)(v1 < v2) : 0xffffffff;
}

void sub_142a9db10(void *a1, int32_t a2)
{
    struct s_142a9db10_32 *v1;

    *(uint32_u *)a1 = 0;
    if (a2 <= 12) {
        v1 = (struct s_142a9db10_32 *)sub_141fc08d0((uint32_t)a2);
        if (v1 != NULL && v1->f0x30_8 == 0) {
            *(uint32_u *)a1 = v1->f0x28_32;
        }
    }
    return;
}

void sub_142a9db40(void *a1, int32_t a2)
{
    *(uint32_u *)a1 = 0;
    if (a2 <= 12) {
        *(uint32_u *)a1 = *(uint32_u *)(g_149e715e8 + ((int64_t)a2 << 2));
    }
    return;
}

int8_t sub_142a9db60(struct s_142a9db60_0 *a1)
{
    a1->f0x10_32 = 31;
    a1->f0x28_16 = 256;
    a1->f0x2a_8 = 0;
    return 1;
}

int8_t sub_142a9db80(void)
{
    return *(uint8_t *)&g_147bc8311 ^ 1;
}

int8_t class_14631f9f0::vf4(struct s_140188290_32 *a2, struct s_140001830_35 *a3)
{
    sub_142a9dc20(((struct class_14631d8c0 *)(this)), a2, 0, 0, 1, 0);
    this->f0x10_32 = 30;
    this->f0x28_16 = 1;
    this->f0x2a_8 = 0;
    this->f0x30_64 = a3->f0x10_64;
    return 1;
}

int8_t class_14631f9f0::vf8()
{
    uint32_t v1;
    uint8_t local_18[16];

    v1 = this->f0x30_32;
    if (v1 != 0) {
        sub_140073530(((struct class_14670d520 *)(local_18)), v1, this->f0x34_32);
        if ((uint8_t)sub_140e21df0(((struct s_140014c20_0 *)(local_18))) != 0) {
            sub_14315b180(((struct s_140014c20_0 *)(local_18)));
            return 1;
        }
    }
    return 0;
}

void sub_142a9dc20(struct s_142a9dc20_0 *a1, struct s_142a9dc20_1 *a2, void *a3, void *a4, uint8_t a5, uint32_t a6)
{
    uint8_t v1;
    int32_t v2;
    uint32_t v3, v4;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    v1 = a5;
    local_34 = 0xffffffff;
    local_40 = 0xffffffff;
    local_38 = 0xffffffff;
    local_3c = 0xffffffff;
    local_44 = 0xffffffff;
    sub_142a9dcf0(a2, &local_34, &local_40, &local_38, ((uint64_t)(&local_3c)), ((uint64_t)(&local_44)), v1);
    v3 = local_3c;
    v2 = local_38;
    if ((int32_t)(v2 | v3) < 0) {
        if (((a4 == a3) | (a4 == NULL)) == 0) {
            a1->f0x18_f32 = (float)(int32_t)a6;
        }
        if (v2 > -1) {
            v4 = v2;
        } else {
            v4 = a2->f0x1e8_32;
        }
    } else {
        a1->f0x18_f32 = (float)(int32_t)(v3 - local_40);
        v4 = v2;
    }
    a1->f0x24_32 = local_44;
    a1->f0x20_32 = v4;
    return;
}

void sub_142a9dcf0(struct s_142a9dcf0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint8_t v1;
    void *v2, *v3, *v5, *v6;
    uint32_t v4, v7, v8;

    v1 = a7;
    v2 = (void *)a5;
    v3 = (void *)a6;
    *(uint32_u *)a2 = 0xffffffff;
    *(uint32_u *)a3 = 0xffffffff;
    *(uint32_u *)a4 = 0xffffffff;
    *(uint32_u *)v2 = 0xffffffff;
    *(uint32_u *)v3 = 0xffffffff;
    v4 = a1->f0x1e4_32;
    v5 = (void *)a1->f0x28_64;
    if (((v5 == NULL) | (v4 >= a1->f0x30_16)) == 0) {
        v6 = ((char *)(v5)) + (uint64_t)v4 * 224;
        if ((uint8_t)sub_140adbf50(((struct s_1402249b0_0 *)(v6)), a1->f0x1bc_32, a2, a3) != 0) {
            v7 = (uint32_t)sub_142a9ddf0(((void *)(a1->f0x28_64)), a1->f0x30_16, a1->f0x1e4_32, a1->f0x1bc_32, *(uint32_u *)a3, v1);
            *(uint32_u *)a4 = v7;
            if (v7 != -1) {
                v8 = a1->f0x1bc_32;
                *(uint32_u *)v2 = (uint32_t)sub_142a9de90(((void *)(a1->f0x28_64)), a1->f0x30_16, a1->f0x1e4_32, v8, v7);
                *(uint32_u *)v3 = (uint32_t)sub_142a9dec0(((struct s_1402249b0_0 *)(v6)), v8, *(uint32_u *)a4);
            }
        }
    }
    return;
}

int32_t sub_142a9ddf0(void *a1, uint16_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    int32_t v1;
    uint32_t v2, v4, v5;
    uint8_t v3;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    v1 = a5;
    if (v1 < 0) {
        v2 = 0xffffffff;
    } else {
        v3 = a6;
        local_24 = 0xffffffff;
        local_28 = 0xffffffff;
        local_2c = 0xffffffff;
        local_30 = 0xffffffff;
        sub_142a9e080(a1, a2, a3, a4, v1, ((uint64_t)(&local_24)), ((uint64_t)(&local_2c)), ((uint64_t)(&local_28)), ((uint64_t)(&local_30)));
        if (v3 != 0 || (v4 = local_28, (((int32_t)(v4 - v1) < 500) & (v4 != -1)) == 1)) {
            v2 = local_30;
        } else {
            v5 = local_24;
            if (v5 == -1) {
                v2 = v5;
            } else {
                v2 = local_2c;
            }
        }
    }
    return v2;
}

uint64_t sub_142a9de90(void *a1, uint16_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    if (a2 <= a3) {
        return 0xffffffff;
    }
    return sub_142a9dfa0(((struct s_1402249b0_0 *)(((char *)(a1)) + (uint64_t)a3 * 224)), a4, v1);
}

int32_t sub_142a9dec0(struct s_1408b19b0_0 *a1, int32_t a2, uint32_t a3)
{
    struct s_142a9dec0_32 *v1;

    v1 = (struct s_142a9dec0_32 *)sub_1408b19b0(a1, (uint32_t)a2);
    if (v1 == NULL) {
        return 0xffffffff;
    }
    return sub_142a9def0(((struct s_1403222f0_0 *)(v1->f0x18_64)), a3);
}

int32_t sub_142a9def0(struct s_14546afb0_0 *a1, uint32_t a2)
{
    struct s_142a9def0_32 *v1;

    v1 = (struct s_142a9def0_32 *)sub_14546afb0(a1);
    if (v1 == NULL) {
        return 0xffffffff;
    }
    return sub_142a9df20(((struct s_1400fd5e0_32 *)(v1->f0x1c8_64)), a2);
}

int32_t sub_142a9df20(struct s_142a9df20_0 *a1, uint32_t a2)
{
    if (a1 == NULL) {
        return 0xffffffff;
    }
    return sub_142a9df40(((void *)(a1->f0x70_64)), a1->f0x78_16, a2);
}

int32_t sub_142a9df40(void *a1, uint16_t a2, int32_t a3)
{
    uint32_t v1, v3;
    int64_t v2;

    if (a2 == 0) {
        v1 = 0xffffffff;
    } else {
        v2 = 0;
        v1 = 0xffffffff;
        do {
            if (v2 <= a3) {
                v3 = *(uint32_u *)a1;
                v1 = v1 + (v3 == (uint32_t)sub_140792680(4));
            }
            v2 = v2 + 1;
            a1 = ((char *)(a1)) + 16;
        } while (a2 != (uint64_t)v2);
    }
    return v1;
}

uint64_t sub_142a9dfa0(struct s_1408b19b0_0 *a1, int32_t a2, int32_t a3)
{
    struct s_142a9dfa0_32 *v1;

    v1 = (struct s_142a9dfa0_32 *)sub_1408b19b0(a1, (uint32_t)a2);
    if (__builtin_expect(!!(((a3 < 0) | (v1 == NULL)) != 0), 0)) {
        return 0xffffffff;
    }
    return sub_142a9dfe0(((struct s_1403222f0_0 *)(v1->f0x18_64)), (uint32_t)a3);
}

uint64_t sub_142a9dfe0(struct s_14546afb0_0 *a1, uint32_t a2)
{
    struct s_142a9dfe0_32 *v1;

    v1 = (struct s_142a9dfe0_32 *)sub_14546afb0(a1);
    if (v1 == NULL) {
        return 0xffffffff;
    }
    return sub_142a9e010(((struct s_142a9e020_0 *)(v1->f0x1c8_64)), a2);
}

uint64_t sub_142a9e010(struct s_142a9e020_0 *a1, int32_t a2)
{
    if (a1 != NULL) {
        return sub_142a9e020(a1, (uint32_t)a2);
    }
    return 0xffffffff;
}

uint64_t sub_142a9e020(struct s_142a9e020_0 *a1, int32_t a2)
{
    uint64_t v1;

    if (a1->f0x78_16 <= a2) {
        v1 = 0xffffffff;
    } else {
        v1 = f32_to_i64_trunc(f32_round_floor((float)(int64_t)(uint64_t)*(uint32_u *)(a1->f0x70_64 + ((uint64_t)(uint32_t)a2 << 4) + 8) * 1000.0f / ((float)(int64_t)(uint64_t)a1->f0xa78_32 * (float)(int32_t)(uint32_t)a1->f0xa8c_8)));
    }
    return v1;
}

void sub_142a9e080(void *a1, uint16_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint32_t v1;
    void *v2, *v3, *v4, *v5;

    v1 = a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = (void *)a8;
    v5 = (void *)a9;
    *(uint32_u *)v2 = 0xffffffff;
    *(uint32_u *)v3 = 0xffffffff;
    *(uint32_u *)v4 = 0xffffffff;
    *(uint32_u *)v5 = 0xffffffff;
    if (a2 > a3) {
        sub_142a9e100(((struct s_1402249b0_0 *)(((char *)(a1)) + (uint64_t)a3 * 224)), a4, v1, v2, ((uint64_t)(v3)), ((uint64_t)(v4)), ((uint64_t)(v5)));
    }
    return;
}

void sub_142a9e100(struct s_1408b19b0_0 *a1, int32_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    struct s_142a9e170_0 *v4;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    *(uint32_u *)a4 = 0xffffffff;
    *(uint32_u *)v1 = 0xffffffff;
    *(uint32_u *)v2 = 0xffffffff;
    *(uint32_u *)v3 = 0xffffffff;
    v4 = (struct s_142a9e170_0 *)sub_1408b19b0(a1, (uint32_t)a2);
    if (v4 != NULL) {
        sub_142a9e170(v4, a3, a4, v1, ((uint64_t)(v2)), ((uint64_t)(v3)));
    }
    return;
}

void sub_142a9e170(struct s_142a9e170_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    struct s_142a9e170_32 *v3;

    v1 = (void *)a5;
    v2 = (void *)a6;
    *(uint32_u *)a3 = 0xffffffff;
    *(uint32_u *)a4 = 0xffffffff;
    *(uint32_u *)v1 = 0xffffffff;
    *(uint32_u *)v2 = 0xffffffff;
    v3 = (struct s_142a9e170_32 *)sub_14546afb0(((struct s_1403222f0_0 *)(a1->f0x18_64)));
    if (v3 == NULL) {
        return;
    }
    sub_142a9e1d0(((struct s_142a9e020_0 *)(v3->f0x1c8_64)), a2, a3, a4, ((uint64_t)(v1)), ((uint64_t)(v2))); return;
}

void sub_142a9e1d0(struct s_142a9e200_0 *a1, int32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;

    v1 = (void *)a5;
    v2 = (void *)a6;
    *(uint32_u *)a3 = 0xffffffff;
    *(uint32_u *)a4 = 0xffffffff;
    *(uint32_u *)v1 = 0xffffffff;
    *(uint32_u *)v2 = 0xffffffff;
    if (a1 != NULL) {
        sub_142a9e200(a1, (uint32_t)a2, a3, a4, ((uint64_t)(v1)), ((uint64_t)(v2))); return;
    }
    return;
}

void sub_142a9e200(struct s_142a9e200_0 *a1, int32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v5, *v11, *v12;
    int16_t v3;
    float v4;
    uint64_t v6;
    uint32_t v7;
    int32_t v8, v10, v13;
    bool v9;

    v1 = (void *)a5;
    v2 = (void *)a6;
    *(uint32_u *)a3 = 0xffffffff;
    *(uint32_u *)a4 = 0xffffffff;
    *(uint32_u *)v1 = 0xffffffff;
    *(uint32_u *)v2 = 0xffffffff;
    v3 = a1->f0x78_16;
    if (v3 == 0) {
        return;
    }
    v4 = (float)(int32_t)(uint32_t)a1->f0xa8c_8;
    v5 = (void *)(a1->f0x70_64 + 8);
    v6 = 0;
    do {
        v7 = *(uint32_u *)(((char *)(v5)) - 8);
        v8 = f32_to_i64_trunc(f32_round_floor((float)(int64_t)(uint64_t)*(uint32_u *)v5 * 1000.0f / ((float)(int64_t)(uint64_t)a1->f0xa78_32 * v4)));
        v9 = v7 != (uint32_t)sub_140792680(4);
        if (!v9) {
            if (v8 <= a2) {
                v10 = *(uint32_u *)a3;
                if (v10 == -1) {
                    v11 = a3;
                    v12 = a4;
                    goto L_b11;
                }
                if (v10 >= v8) goto continue_b12;
                v11 = a3;
                v12 = a4;
                goto L_b11;
            }
        }
        if (v9) goto continue_b12;
        if (v8 <= a2) goto continue_b12;
        v13 = *(uint32_u *)v1;
        if (v13 != -1 && v13 <= v8) goto continue_b12;
        v11 = v1;
        v12 = v2;
    L_b11:
        *(uint32_u *)v11 = v8;
        *(uint32_u *)v12 = v6;
    continue_b12:
        v6 = v6 + 1;
        v5 = ((char *)(v5)) + 16;
    } while (v3 != v6);
    return;
}

int8_t sub_142a9e330(struct s_142a9e330_0 *a1, struct s_142a9e330_1 *a2, void *a3)
{
    void *v1;
    uint8_t v2, v3, v4;

    v1 = ((char *)(a3)) + 17;
    v2 = *(uint8_t *)v1;
    v3 = *(uint8_t *)(((char *)(a3)) + 18);
    if (__builtin_expect(!!(((v2 | v3) & 1) == 0), 0)) {
        v4 = 0;
    } else {
        sub_142a9dc20(((struct class_14631d8c0 *)(a1)), a2, 0, 0, (~v2 | v3) & 1, 0);
        v4 = *(uint8_t *)v1;
    }
    a1->f0x10_32 = 29;
    a1->f0x28_8 = *(uint8_t *)(((char *)(a3)) + 16);
    a1->f0x29_8 = ((int8_t)a2->f0x218_8 > -1) & v4;
    a1->f0x2a_8 = *(uint8_t *)(((char *)(a3)) + 19);
    return 1;
}

int8_t sub_142a9e3b0(struct s_142a9e3b0_0 *a1)
{
    return (*(uint8_t *)(a1->f0x8_64 + 536) & 0x10) == 0;
}

struct class_14631f950 *class_14631f950::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14631f950_vtbl *)((void *)&g_14631f950));
    sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)this)) + 48)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

int32_t class_14631f950::vf4(struct s_140188290_32 *a2, struct s_142a9e400_2 *a3)
{
    struct s_140a60be0_0 *v1;
    struct s_140e810f0_0 *v2;
    uint8_t v3, v4;
    uint64_t v5, v7, v8;
    struct s_140e12630_0 *v6;
    uint8_t local_1f8[284];
    uint8_t local_d8[124];

    v1 = (struct s_140a60be0_0 *)a3->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140e810f0_0 *)sub_140a60af0(v1, 0);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    v3 = a3->f0x24_8;
    if (v3 != 1) {
        v4 = v3;
    } else {
        v5 = ((uint64_t)(sub_1416cf710(a2)));
        sub_142a9dc20(((struct class_14631d8c0 *)(this)), a2, ((void *)(v5)), ((void *)(a3->f0x10_64)), a3->f0x25_8, 0);
        v4 = a3->f0x24_8;
    }
    this->f0x10_32 = 28;
    this->f0x29_8 = v4;
    this->f0x28_8 = v4 ^ 1;
    this->f0x2a_8 = a3->f0x26_8;
    sub_1403da480(((struct class_1466e56c0 *)(local_1f8)), ((char *)((void *)a3)) + 32);
    sub_142a9a1f0(((struct s_142a99240_0 *)(this->f0x8_64)), ((struct s_142a9a1f0_1 *)(local_1f8)));
    *(uint32_u *)&local_1f8[280] = a3->f0x1c_32;
    *(uint32_u *)&local_d8[16] = a3->f0x18_32;
    *(uint8_t *)&local_d8[123] = 1;
    sub_1403da4b0(v2, ((struct s_140322280_0 *)(((char *)((void *)this)) + 48)), ((struct s_141799f00_1 *)(local_1f8)));
    v6 = (struct s_140e12630_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64)));
    if (v6 != NULL) {
        if ((uint32_t)sub_1403da470(v6) != 2) {
            sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
            if (*(uint16_u *)&local_1f8[226] != 0) {
                v7 = *(uint64_u *)&local_1f8[216];
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
            }
            return 1;
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v8 = *(uint64_u *)&local_1f8[216];
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    return 0;
}

void sub_142a9e550(void *a1)
{
    sub_142a9e5c0(((struct s_140322280_0 *)(((char *)(a1)) + 48))); return;
}

int8_t class_14631f950::vf8()
{
    struct s_1451dc740_0 *v1;
    struct s_140e81040_0 *v2;
    bool v3;

    v1 = (struct s_1451dc740_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64)));
    if (v1 != NULL) {
        if ((uint8_t)sub_1451dc740(v1, 1) == 0) {
            if ((uint8_t)sub_140adbeb0(((struct s_140188290_32 *)(this->f0x8_64))) == 0) {
                v2 = (struct s_140e81040_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64)));
                sub_140e81040(v2);
            }
        }
    }
    v3 = sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64))) == 0;
    return v3;
}

void sub_142a9e5c0(struct s_142a9e5c0_0 *a1)
{
    struct s_1451dc740_0 *v1;

    v1 = (struct s_1451dc740_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0x0_64)));
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1451dc740(v1, 1) == 0) {
        sub_140d87a10(((struct s_1403222f0_0 *)(sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0x0_64))))), 0);
    }
    sub_14068ade0(a1); return;
}

void sub_142a9e610(struct s_14591b310_0 *a1, uint32_t a2)
{
    struct s_14591b310_1 *v1;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = (struct s_14591b310_1 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), a2, 19);
        if (v1 != NULL) {
            sub_14591b310(a1, v1); return;
        }
    }
    return;
}

struct class_14631d7d0 *class_14631d7d0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14631d7d0_vtbl *)((void *)&g_14631d7d0));
    sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)this)) + 48)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

int32_t class_14631d7d0::vf4(struct s_142a9e6a0_1 *a2, struct s_142a9e6a0_2 *a3)
{
    struct s_140e810f0_0 *v1;
    float v2;
    uint16_t v3;
    uint32_t v4, v5, v9, v12, v13, v15, v18;
    uint64_t v6, v7, v10, v20, v21;
    struct s_142a9e6a0_32 *v8;
    struct s_142a9e6a0_33 *v11;
    struct s_142a9e6a0_34 *v14;
    uint8_t v16;
    struct s_142a9e6a0_35 *v17;
    struct s_140e12630_0 *v19;
    uint8_t local_1f8[228];
    uint8_t local_d8[20];

    this->f0x40_32 = *(uint32_u *)&g_14abbef40;
    v1 = (struct s_140e810f0_0 *)sub_140a60af0(((struct s_1400016d0_33 *)(a3->f0x10_64)), 0);
    if (v1 == NULL) {
        return 0;
    }
    this->f0x10_32 = 27;
    v2 = a2->f0x1f4_f32;
    v3 = a2->f0x30_16;
    v4 = a2->f0x1e4_32 + 1;
    if (v2 != 0.0f) {
        v5 = (int32_t)v4 % v3;
        if (v5 >= v3) goto L_b16;
        v6 = (uint64_t)v5 * 224;
    } else {
        if (v4 >= v3) goto L_b16;
        v6 = (uint64_t)v4 * 224;
    }
    v7 = v6 + a2->f0x28_64;
    if (v7 != 0) {
        v8 = ((struct s_1400bf940_16 *)(*(ptr_u *)(v7 + 168)));
        if (v8 != NULL) {
            v9 = v8->f0x58_32;
            if (v9 == 0x1ffff) {
                v10 = 0;
            } else {
                v11 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v12 = v9 & 0x1ffff;
                v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
                if ((~v13 & v11->f0x30_32) != 0) {
                    v10 = 0;
                } else if ((v13 & 0x7fe0000) != (v9 & 0xfffe0000)) {
                    v10 = 0;
                } else {
                    v10 = v12 * v11->f0x8_32 + v11->f0x0_64;
                }
            }
            if (v10 == a3->f0x10_64) {
                this->f0x1c_32 = 0x447a0000;
            }
        }
    }
L_b16:
    this->f0x28_16 = 1;
    this->f0x2a_8 = 0;
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
    sub_142a9a1f0(((struct s_142a99240_0 *)(this->f0x8_64)), ((struct s_142a9a1f0_1 *)(local_1f8)));
    *(uint32_u *)&local_d8[16] = a3->f0x18_32;
    v14 = ((struct s_14003d350_38 *)(*(ptr_u *)&g_14ab56e38));
    if (v14 == NULL) {
        v15 = 0x1ffff;
    } else {
        v16 = v14->f0x30_8;
        v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3))));
        v18 = (uint32_t)(((uint64_t)v14 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
        v15 = (((uint32_t)v16 & 0x1f) << 17) | v18 | ((*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_1f8[56] = v15;
    sub_1403da4b0(v1, ((struct s_140322280_0 *)(((char *)((void *)this)) + 48)), ((struct s_141799f00_1 *)(local_1f8)));
    v19 = (struct s_140e12630_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64)));
    if (v19 != NULL) {
        if ((uint32_t)sub_1403da470(v19) != 2) {
            sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
            if (*(uint16_u *)&local_1f8[226] != 0) {
                v20 = *(uint64_u *)&local_1f8[216];
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
            }
            return 1;
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v21 = *(uint64_u *)&local_1f8[216];
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
    }
    return 0;
}

int8_t class_14631d7d0::vf8()
{
    struct s_1451dc740_0 *v1;
    bool v2;
    uint64_t v3;
    struct s_140adbeb0_0 *v4;
    uint32_t v5, v6;
    struct s_141bdf310_0 *v7;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (struct s_1451dc740_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64)));
    if (v1 == NULL) {
        v2 = sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64))) == 0;
        return v2;
    }
    if ((uint8_t)sub_1451dc740(v1, 1) != 0) {
        v2 = sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64))) == 0;
        return v2;
    }
    if (*(uint32_u *)&g_14abbef40 <= this->f0x40_32 + 5000) {
        if ((uint8_t)sub_140adbeb0(((struct s_140188290_32 *)(this->f0x8_64))) != 0) {
            v3 = sub_145213ab0(((struct class_14631d910 *)(*(uint64_u *)(((char *)(sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64))))) + 424))));
            v4 = (struct s_140adbeb0_0 *)this->f0x8_64;
            if (v3 == ((uint64_t)(sub_1416cf710(v4)))) {
                v2 = sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64))) == 0;
                return v2;
            }
            local_24 = 0xffffffff;
            local_28 = 0xffffffff;
            sub_142a9e9a0(v4, &local_24, &local_28);
            v5 = local_28;
            v6 = local_24;
            if (((v6 != -1) & (v5 != -1)) != 1 || v6 - v5 > 749) {
                v2 = sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64))) == 0;
                return v2;
            }
        }
        v7 = (struct s_141bdf310_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64)));
        sub_141bdf310(v7);
    } else {
        sub_140d87a10(((struct s_1403222f0_0 *)(sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64))))), 0);
    }
    v2 = sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64))) == 0;
    return v2;
}

void sub_142a9e9a0(struct s_142a9e9a0_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    void *v2;

    *(uint32_u *)a2 = 0xffffffff;
    *(uint32_u *)a3 = 0xffffffff;
    v1 = a1->f0x1e4_32;
    v2 = (void *)a1->f0x28_64;
    if (__builtin_expect(!!(((v2 == NULL) | (v1 >= a1->f0x30_16)) == 0), 0)) {
        sub_140adbf50(((struct s_1402249b0_0 *)(((char *)(v2)) + (uint64_t)v1 * 224)), a1->f0x1bc_32, a2, a3); return;
    }
    return;
}

struct class_14631f900 *class_14631f900::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14631f900_vtbl *)((void *)&g_14631f900));
    sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)this)) + 48)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

int32_t class_14631f900::vf4(struct s_140188290_32 *a2, uint64_t a3)
{
    uint64_t v1, v3, v5;
    uint32_t v2, v4;
    uint32_t local_228;
    uint32_t local_224;
    uint64_t local_220;
    uint8_t local_218[32];
    uint8_t local_1f8[228];
    uint8_t local_d8[176];

    local_224 = 0xffffffff;
    local_228 = 0xffffffff;
    sub_142a9e9a0(a2, &local_224, &local_228);
    if (__builtin_expect(!!(local_224 - local_228 < 101), 1)) {
        sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
        sub_142a9a1f0(((struct s_142a99240_0 *)(this->f0x8_64)), ((struct s_142a9a1f0_1 *)(local_1f8)));
        *(ptr_u *)local_218 = &local_220;
        local_220 = a3;
        *(ptr_u *)&local_218[8] = (void *)sub_142a9ec50;
        *(ptr_u *)&local_218[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_218[24] = (void *)sub_140004380;
        v1 = sub_142a9a320(((struct class_14631f360 *)(this)), ((struct s_140007b80_0 *)(local_218)), ((struct s_140322280_0 *)(((char *)((void *)this)) + 48)), ((struct s_1408b1e60_1 *)(local_1f8)));
        v2 = v1;
        if ((uint8_t)v1 != 0) {
            v3 = ((uint64_t)(sub_1416cf710(a2)));
            this->f0x10_32 = 26;
            this->f0x1c_32 = 0x44bb8000;
            sub_142a9dc20(((struct class_14631d8c0 *)(this)), a2, ((void *)(v3)), ((void *)(sub_145213ab0(((struct class_14631d910 *)(*(uint64_u *)(((char *)(sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64))))) + 424)))))), 1, 0);
            v4 = this->f0x20_32;
            this->f0x28_8 = v4 >> 31;
            this->f0x29_8 = (int32_t)v4 > -1;
            this->f0x2a_8 = 0;
        }
        sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
        if (*(uint16_u *)&local_1f8[226] != 0) {
            v5 = *(uint64_u *)&local_1f8[216];
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t class_14631f900::vf8()
{
    struct s_1451dc740_0 *v1;
    bool v2;
    struct s_142a9eb80_33 *v3;
    struct s_142a9eb80_34 *v4;
    uint64_t v5;

    v1 = (struct s_1451dc740_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64)));
    if (v1 == NULL) {
        v2 = sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64))) == 0;
        return v2;
    }
    if ((uint8_t)sub_1451dc740(v1, 1) != 0) {
        v2 = sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64))) == 0;
        return v2;
    }
    if ((uint8_t)sub_140adbeb0(((struct s_140188290_32 *)(this->f0x8_64))) != 0) {
        v2 = sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64))) == 0;
        return v2;
    }
    if ((uint8_t)sub_141fc0910(((struct s_140188290_32 *)(this->f0x8_64))) != 0) {
        v2 = sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64))) == 0;
        return v2;
    }
    if (*(uint32_u *)&g_14abbef40 > *(uint32_u *)(this->f0x8_64 + 512) + 1000) {
        v3 = (struct s_142a9eb80_33 *)sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64)));
        v4 = (struct s_142a9eb80_34 *)sub_145213ab0(((struct class_14631d910 *)(v3->f0x1a8_64)));
        sub_140e81040(v3);
        if (v4 != NULL) {
            v5 = sub_144f3aef0(v4->f0x9c_32);
            if (v5 != 0) {
                sub_145478af0(((void *)(v5 + 16)), 248, *(uint32_u *)&g_14abbef40);
            }
        }
    }
    v2 = sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64))) == 0;
    return v2;
}

void *sub_142a9ec50(void *a1, void *a2, struct s_142a9ec50_2 *a3)
{
    uint64_t v1, v2, v3, v4;

    v1 = sub_144f3aef0(a3->f0x9c_32);
    if (v1 != 0) {
        v2 = sub_1450e52e0(((void *)(v1 + 16)), 248);
        if ((uint32_t)v2 != 0) {
            v3 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v2, 248);
            if ((uint32_t)v3 <= *(uint32_u *)&g_14a94b11c) {
                v4 = 20;
                *(uint32_u *)a1 = *(uint32_u *)(*(uint64_u *)a2 + v4);
                return a1;
            }
        }
    }
    v4 = 16;
    *(uint32_u *)a1 = *(uint32_u *)(*(uint64_u *)a2 + v4);
    return a1;
}

struct class_14631f8b0 *class_14631f8b0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14631f8b0_vtbl *)((void *)&g_14631f8b0));
    sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)this)) + 48)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

int32_t class_14631f8b0::vf4(struct s_140188290_32 *a2, struct s_142a9ecf0_2 *a3)
{
    uint64_t v1, v10, v11;
    struct s_140a60be0_0 *v2;
    struct s_140e810f0_0 *v3;
    struct s_142a9ecf0_32 *v4;
    uint32_t v5, v8;
    uint8_t v6;
    struct s_142a9ecf0_33 *v7;
    struct s_140e12630_0 *v9;
    uint8_t local_1f8[228];
    uint8_t local_d8[20];

    v1 = ((uint64_t)(sub_1416cf710(a2)));
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_140a60be0_0 *)a3->f0x18_64;
    if (v1 == (uint64_t)v2) {
        return 0;
    }
    v3 = (struct s_140e810f0_0 *)sub_140a60af0(v2, 0);
    if (v3 == NULL) {
        return 0;
    }
    this->f0x10_32 = 25;
    this->f0x1c_32 = 0x44bb8000;
    this->f0x28_16 = 1;
    this->f0x2a_8 = 0;
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
    sub_142a9a1f0(((struct s_142a99240_0 *)(this->f0x8_64)), ((struct s_142a9a1f0_1 *)(local_1f8)));
    *(uint32_u *)&local_d8[16] = a3->f0x20_32;
    v4 = (struct s_142a9ecf0_32 *)a3->f0x10_64;
    if (v4 == NULL) {
        v5 = 0x1ffff;
    } else {
        v6 = v4->f0x30_8;
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
        v8 = (uint32_t)(((uint64_t)v4 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v5 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_1f8[56] = v5;
    sub_1403da4b0(v3, ((struct s_140322280_0 *)(((char *)((void *)this)) + 48)), ((struct s_141799f00_1 *)(local_1f8)));
    v9 = (struct s_140e12630_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64)));
    if (v9 != NULL) {
        if (__builtin_expect(!!((uint32_t)sub_1403da470(v9) != 2), 0)) {
            sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
            if (*(uint16_u *)&local_1f8[226] != 0) {
                v10 = *(uint64_u *)&local_1f8[216];
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
            }
            return 1;
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v11 = *(uint64_u *)&local_1f8[216];
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    return 0;
}

uint64_t sub_142a9ee60(struct s_142a9ee60_0 *a1)
{
    uint64_t v1;
    struct s_1451dc740_0 *v2;
    struct s_142a9ee60_32 *v3;

    v1 = ((uint64_t)(sub_1416cf710(((struct s_140188290_32 *)(a1->f0x8_64)))));
    v2 = (struct s_1451dc740_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0x30_64)));
    if (v2 != NULL) {
        v2 = (struct s_1451dc740_0 *)sub_1451dc740(v2, 1);
        if ((uint8_t)(uint64_t)v2 == 0) {
            v3 = (struct s_142a9ee60_32 *)sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0x30_64)));
            v2 = (struct s_1451dc740_0 *)sub_145213ab0(((struct class_14631d910 *)(v3->f0x1a8_64)));
            if (v1 != (uint64_t)v2) {
                return sub_140e81040(v3);
            }
        }
    }
    return (uint64_t)v2;
}

uint64_t sub_142a9eed0(struct s_142a9eed0_0 *a1)
{
    struct s_1451dc740_0 *v1;
    struct s_140e81040_0 *v2;

    v1 = (struct s_1451dc740_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0x30_64)));
    if (v1 != NULL) {
        v1 = (struct s_1451dc740_0 *)sub_1451dc740(v1, 1);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v1 == 0), 0)) {
            v2 = (struct s_140e81040_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0x30_64)));
            return sub_140e81040(v2);
        }
    }
    return (uint64_t)v1;
}

int8_t sub_142a9ef10(struct s_142a9ef10_0 *a1)
{
    bool v1;

    v1 = sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0x30_64))) == 0;
    return v1;
}

struct class_14631f860 *class_14631f860::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14631f860_vtbl *)((void *)&g_14631f860));
    sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)this)) + 48)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

int8_t class_14631f860::vf4(struct s_140188290_32 *a2, struct s_142a9ef70_2 *a3)
{
    struct s_142a9ef70_32 *v1;
    uint64_t v2, v10, v12, v13, v21, v30, v31, v32, v33;
    struct s_140e810f0_0 *v3;
    struct s_142a9ef70_33 *v4, *v19, *v23;
    uint32_t v5, v8, v14, v16, v17, v24, v27;
    int8_t v6, v25, v29, v34, v36;
    struct s_142a9ef70_34 *v7;
    struct s_140e12630_0 *v9;
    struct s_1451dc190_0 *v11;
    struct s_142a9ef70_35 *v15;
    void *v18, *v20;
    struct s_140e810f0_0 *v22;
    struct s_142a9ef70_36 *v26;
    struct s_140e12630_0 *v28;
    int32_t v35;
    struct s_141bdf310_0 *v37;
    uint32_t local_21c;
    uint8_t local_218[228];
    uint8_t local_f8[184];

    v1 = (struct s_142a9ef70_32 *)a3->f0x18_64;
    if ((uint8_t)sub_140219500(((void *)(a2->f0x38_64)), a2->f0x40_16, v1) != 0 || a3->f0x20_8 != 0) {
        v2 = ((uint64_t)(sub_144f20050(v1->f0x9c_32)));
        if (v2 != 0) {
            if ((uint8_t)sub_14060de00(((struct class_146376fd0 *)(v2 + 24)), ((struct s_1400016d0_33 *)(a3->f0x10_64)), 1) != 0) {
                v3 = (struct s_140e810f0_0 *)sub_140a60af0(((struct s_1400016d0_33 *)(a3->f0x18_64)), 0);
                if (v3 != NULL) {
                    sub_1407d1e30(((struct class_1466e56c0 *)(local_218)));
                    sub_142a9a1f0(((struct s_142a99240_0 *)(this->f0x8_64)), ((struct s_142a9a1f0_1 *)(local_218)));
                    v4 = (struct s_142a9ef70_33 *)a3->f0x10_64;
                    if (v4 == NULL) {
                        v5 = 0x1ffff;
                    } else {
                        v6 = v4->f0x30_8;
                        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
                        v8 = (uint32_t)(((uint64_t)v4 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
                        v5 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
                    }
                    *(uint32_u *)&local_218[56] = v5;
                    local_21c = 0xc803ae58;
                    sub_140223f80(v3, &local_21c, ((struct s_140322280_0 *)(((char *)((void *)this)) + 48)), ((struct s_141799f00_1 *)(local_218)));
                    v9 = (struct s_140e12630_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64)));
                    if (v9 != NULL) {
                        sub_1403da470(v9);
                    }
                    sub_1403c9020(((struct s_140008d40_0 *)(local_f8)));
                    if (*(uint16_u *)&local_218[226] != 0) {
                        v10 = *(uint64_u *)&local_218[216];
                        if (v10 != 0) {
                            sub_144d9c130(v10);
                        }
                    }
                }
            }
        }
    }
    v11 = (struct s_1451dc190_0 *)this->f0x30_64;
    if (sub_1451dc190(v11) == 0) {
        if (a2->f0x40_16 != 0) {
            v12 = 88;
            v13 = 0;
            do {
                v14 = *(uint32_u *)(a2->f0x38_64 + v12);
                if (v14 == 0x1ffff) goto continue_b36;
                v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v16 = v14 & 0x1ffff;
                v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
                if ((~v17 & v15->f0x30_32) != 0) goto continue_b36;
                if ((v17 & 0x7fe0000) != (v14 & 0xfffe0000)) goto continue_b36;
                v18 = (void *)v15->f0x0_64;
                if (v18 == NULL) goto continue_b36;
                v19 = (struct s_142a9ef70_33 *)a3->f0x10_64;
                v20 = ((char *)(v18)) + v16 * v15->f0x8_32;
                if (v20 == v19 || (uint64_t)v20 == a3->f0x18_64) goto continue_b36;
                v21 = ((uint64_t)(sub_144f20050(*(uint32_u *)(((char *)(v20)) + 156))));
                if (v21 == 0) goto continue_b36;
                if ((uint8_t)sub_14060de00(((struct class_146376fd0 *)(v21 + 24)), v19, 1) == 0) goto continue_b36;
                v22 = (struct s_140e810f0_0 *)sub_140a60af0(((struct s_1400016d0_33 *)(v20)), 0);
                if (v22 == NULL) goto continue_b36;
                sub_1407d1e30(((struct class_1466e56c0 *)(local_218)));
                sub_142a9a1f0(((struct s_142a99240_0 *)(this->f0x8_64)), ((struct s_142a9a1f0_1 *)(local_218)));
                v23 = (struct s_142a9ef70_33 *)a3->f0x10_64;
                if (v23 == NULL) {
                    v24 = 0x1ffff;
                } else {
                    v25 = v23->f0x30_8;
                    v26 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v25 << 3))));
                    v27 = (uint32_t)(((uint64_t)v23 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
                    v24 = (((uint32_t)v25 & 0x1f) << 17) | v27 | ((*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) << 5) & 0xffc00000);
                }
                *(uint32_u *)&local_218[56] = v24;
                local_21c = 0xc9bd66e8;
                sub_140223f80(v22, &local_21c, ((struct s_140322280_0 *)(((char *)((void *)this)) + 48)), ((struct s_141799f00_1 *)(local_218)));
                v28 = (struct s_140e12630_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64)));
                if (v28 == NULL) {
                    v29 = 1;
                } else if ((uint32_t)sub_1403da470(v28) != 2) {
                    v29 = 0;
                } else {
                    v29 = 1;
                }
                sub_1403c9020(((struct s_140008d40_0 *)(local_f8)));
                if (*(uint16_u *)&local_218[226] != 0) {
                    v30 = *(uint64_u *)&local_218[216];
                    if (v30 != 0) {
                        sub_144d9c130(v30);
                    }
                }
                if (v29 == 0) break;
            continue_b36:
                v13 = v13 + 1;
                v12 = v12 + 144;
            } while (v13 < a2->f0x40_16);
            v11 = (struct s_1451dc190_0 *)this->f0x30_64;
        }
    }
    v31 = ((uint64_t)(sub_1451dc190(v11)));
    if (v31 != 0) {
        this->f0x10_32 = 24;
        v32 = ((uint64_t)(sub_1416cf710(a2)));
        v33 = sub_145213ab0(((struct class_14631d910 *)(*(uint64_u *)(((char *)(sub_1451dc190(v11))) + 424))));
        v34 = v32 != v33;
        sub_142a9dc20(((struct class_14631d8c0 *)(this)), a2, ((void *)(v32)), ((void *)(v33)), v34, 750);
        v35 = this->f0x20_32;
        this->f0x1c_32 = 0x44bb8000;
        v36 = (v35 < 0) & v34;
        this->f0x28_8 = v36;
        this->f0x29_8 = v36 ^ 1;
        this->f0x2a_8 = 0;
        if (v32 != v33) {
            v37 = (struct s_141bdf310_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64)));
            sub_141bdf310(v37);
        }
    }
    return v31 != 0;
}

uint64_t class_14631f860::vf7()
{
    struct s_1451dc740_0 *v1;
    struct s_141bdf310_0 *v2;

    v1 = (struct s_1451dc740_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64)));
    if (v1 != NULL) {
        v1 = (struct s_1451dc740_0 *)sub_1451dc740(v1, 1);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v1 == 0), 0)) {
            v2 = (struct s_141bdf310_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64)));
            return sub_141bdf310(v2);
        }
    }
    return (uint64_t)v1;
}

struct class_14631f810 *class_14631f810::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14631f810_vtbl *)((void *)&g_14631f810));
    sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)this)) + 48)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

int32_t class_14631f810::vf4(struct s_140188290_32 *a2, struct s_142a9f3d0_2 *a3)
{
    struct s_142a9f3d0_32 *v1;
    uint32_t v2, v5;
    uint8_t v3, v10;
    struct s_142a9f3d0_33 *v4;
    uint64_t v6, v7, v8, v9, v11;
    uint8_t local_1f8[228];
    uint8_t local_d8[176];

    sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
    sub_142a9a1f0(((struct s_142a99240_0 *)(this->f0x8_64)), ((struct s_142a9a1f0_1 *)(local_1f8)));
    v1 = (struct s_142a9f3d0_32 *)a3->f0x10_64;
    if (v1 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = v1->f0x30_8;
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)(((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_1f8[60] = v2;
    v6 = sub_142a9a2d0(((struct class_14631f360 *)(this)), ((char *)((void *)a3)) + 24, ((struct s_140322280_0 *)(((char *)((void *)this)) + 48)), ((struct s_1408b1e60_1 *)(local_1f8)));
    if ((uint8_t)v6 != 0) {
        v7 = ((uint64_t)(sub_1416cf710(a2)));
        v8 = sub_145213ab0(((struct class_14631d910 *)(*(uint64_u *)(((char *)(sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64))))) + 424))));
        sub_142a9dc20(((struct class_14631d8c0 *)(this)), a2, ((void *)(v7)), ((void *)(v8)), v7 != v8, 750);
        this->f0x10_32 = 23;
        this->f0x1c_32 = 0x44bb8000;
        if ((int32_t)this->f0x20_32 < 0) {
            v9 = sub_145213ab0(((struct class_14631d910 *)(*(uint64_u *)(((char *)(sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64))))) + 424))));
            v10 = v7 != v9;
        } else {
            v10 = 0;
        }
        this->f0x28_8 = v10;
        this->f0x29_8 = v10 ^ 1;
        this->f0x2a_8 = 0;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v11 = *(uint64_u *)&local_1f8[216];
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    return v6;
}

struct class_14631f7c0 *class_14631f7c0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14631f7c0_vtbl *)((void *)&g_14631f7c0));
    sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)this)) + 48)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void class_14631f7c0::vf1(uint64_t a2)
{
    struct s_140e81040_0 *v1;
    uint64_t v2;
    uint8_t local_1f8[228];
    uint8_t local_d8[184];

    if (this->f0x14_32 != 3) {
        return;
    }
    if (sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64))) != 0) {
        return;
    }
    if ((*(uint8_t *)(this->f0x8_64 + 536) & 0x10) != 0) {
        return;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
    sub_142a9a1f0(((struct s_142a99240_0 *)(this->f0x8_64)), ((struct s_142a9a1f0_1 *)(local_1f8)));
    if ((uint8_t)sub_142a9a2d0(((struct class_14631f360 *)(this)), ((void *)(a2 + 16)), ((struct s_140322280_0 *)(((char *)((void *)this)) + 48)), ((struct s_1408b1e60_1 *)(local_1f8))) != 0) {
        v1 = (struct s_140e81040_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64)));
        sub_140e81040(v1);
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v2 = *(uint64_u *)&local_1f8[216];
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    return;
}

int32_t class_14631f7c0::vf4(uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;
    uint8_t local_1e8[228];
    uint8_t local_c8[176];

    this->f0x10_32 = 22;
    this->f0x1c_32 = 0x44bb8000;
    this->f0x28_16 = 1;
    this->f0x2a_8 = 0;
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
    sub_142a9a1f0(((struct s_142a99240_0 *)(this->f0x8_64)), ((struct s_142a9a1f0_1 *)(local_1e8)));
    v1 = sub_142a9a2d0(((struct class_14631f360 *)(this)), ((void *)(a3 + 16)), ((struct s_140322280_0 *)(((char *)((void *)this)) + 48)), ((struct s_1408b1e60_1 *)(local_1e8)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v2 = *(uint64_u *)&local_1e8[216];
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    return v1;
}

int8_t class_14631f7c0::vf8()
{
    struct s_1451dc740_0 *v1;
    struct s_142a9f6c0_32 *v2;
    uint64_t v3, v5, v10;
    struct s_140e81040_0 *v4;
    struct s_142a9f6c0_33 *v6;
    uint8_t v7, v8;
    uint32_t v9;

    v1 = (struct s_1451dc740_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64)));
    if (v1 != NULL) {
        if ((uint8_t)sub_1451dc740(v1, 1) == 0) {
            v2 = (struct s_142a9f6c0_32 *)sub_1416cf710(((struct s_140188290_32 *)(this->f0x8_64)));
            if (v2 != NULL) {
                v3 = sub_145009180(v2->f0x9c_32);
                if (v3 != 0) {
                    if ((uint8_t)sub_145009150(((void *)(v3)), 2, 1) != 0) goto L_b6;
                }
            }
            v4 = (struct s_140e81040_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64)));
            sub_140e81040(v4);
        }
    }
L_b6:
    v5 = ((uint64_t)(sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64)))));
    v6 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    v7 = v5 == 0;
    if (v6 == NULL) {
        v8 = v7;
    } else {
        v9 = *(uint32_u *)(*(uint64_u *)(((char *)(sub_144da6540(v6->f0x9c_32))) + 4208) + 52);
        v10 = sub_140e62cd0(v9);
        v8 = ((uint8_t)v10 ^ 1) & v7;
    }
    return v8;
}

struct class_14631f770 *class_14631f770::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14631f770_vtbl *)((void *)&g_14631f770));
    sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)this)) + 48)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

int8_t class_14631f770::vf4(uint64_t a2, struct s_140003340_34 *a3)
{
    uint32_t v1;
    uint8_t local_30[12];
    uint8_t local_20[32];

    this->f0x10_32 = 21;
    this->f0x1c_32 = 0x44bb8000;
    this->f0x28_16 = 1;
    this->f0x2a_8 = 1;
    v1 = a3->f0x10_32;
    if (v1 != 0) {
        *(ptr_u *)local_30 = this;
        *(uint32_u *)&local_30[8] = v1;
        *(ptr_u *)local_20 = local_30;
        *(ptr_u *)&local_20[8] = (void *)sub_142a9f9c0;
        *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    }
    return 1;
}

int32_t class_14631f770::vf8()
{
    uint64_t rdi;
    struct s_142a9f830_32 *v1;
    uint64_t v2, v5, v10, v11, v18;
    struct s_142a9f830_33 *v3;
    void *v4, *v9, *v15, *v16;
    struct s_142a9f830_34 *v6;
    uint16_t v7;
    struct s_142a9f830_35 *v8;
    uint32_t v12, v13, v14;
    struct s_142a9f830_36 *v17;
    struct s_1451dc740_0 *v19;
    struct s_140e81040_0 *v20;
    struct s_1451dc740_0 *v21;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return v2;
    }
    v3 = (struct s_142a9f830_33 *)sub_144da6540(v1->f0x9c_32);
    if (v3 == NULL) {
        return v2;
    }
    v4 = (void *)v3->f0x1070_64;
    if (v4 == NULL) {
        return v2;
    }
    if ((uint8_t)sub_140e633f0(((struct s_140e63110_0 *)(((char *)(v4)) + 224))) == 0) {
        v5 = *(uint64_u *)&g_14ab760c8;
        if (v5 == 0) {
            v2 = 0;
        } else {
            v6 = (struct s_142a9f830_34 *)this->f0x8_64;
            v7 = v6->f0x40_16;
            if (v7 == 0) {
                v2 = 0;
            } else {
                v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v9 = (void *)v6->f0x38_64;
                v10 = (uint64_t)((uint32_t)v7 << 4) * 9;
                v11 = 0;
                for (;;) {
                    v12 = *(uint32_u *)(((char *)(v9)) + v11 + 88);
                    if (v12 == 0x1ffff) goto continue_b17;
                    v13 = v12 & 0x1ffff;
                    v14 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v13 << 2));
                    if ((~v14 & v8->f0x30_32) != 0) goto continue_b17;
                    if ((v14 & 0x7fe0000) != (v12 & 0xfffe0000)) goto continue_b17;
                    v15 = (void *)v8->f0x0_64;
                    if (v15 == NULL) goto continue_b17;
                    v16 = ((char *)(v15)) + v13 * v8->f0x8_32;
                    if (v16 == v1) goto continue_b17;
                    v17 = (struct s_142a9f830_36 *)sub_144dd7540(*(uint32_u *)(((char *)(v16)) + 156));
                    if (v17 == NULL) goto continue_b17;
                    if ((v17->f0x10_8 & 0x20) == 0) {
                        v18 = 0;
                    } else {
                        v18 = v17->f0x898_64;
                    }
                    if (v18 != v5) break;
                continue_b17:
                    v11 = v11 + 144;
                    if (__builtin_expect(!!(v10 == v11), 0)) {
                        v2 = 0;
                        break;
                    }
                }
            }
        }
    }
    v19 = (struct s_1451dc740_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64)));
    if (v19 != NULL) {
        if ((((uint8_t)v2 ^ 1) | (uint8_t)sub_1451dc740(v19, 1)) == 0) {
            if ((uint8_t)sub_140adbeb0(((struct s_140188290_32 *)(this->f0x8_64))) == 0) {
                v20 = (struct s_140e81040_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64)));
                sub_140e81040(v20);
            }
        }
    }
    if ((uint8_t)v2 == 0) {
        v21 = (struct s_1451dc740_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64)));
        v2 = (v2 & 0xffffffffffffff00) | 1;
        if (v21 == NULL) {
            return v2;
        }
        if ((uint8_t)sub_1451dc740(v21, 1) == 0) {
            return v2;
        }
    }
    return 0;
}

void sub_142a9f9c0(void *a1)
{
    struct s_142a9f9c0_32 *v1;
    uint64_t v2, v3, v4;
    uint8_t local_1e8[228];
    uint8_t local_c8[68];

    v1 = ((struct class_14631f360 *)(*(ptr_u *)a1));
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    *(uint32_u *)&local_c8[64] = f32_to_i32_trunc((float)(int32_t)((uint32_t)v3 & 0x7fff) * 0.015258789f) + 1000;
    sub_142a9a1f0(((struct s_142a99240_0 *)(v1->f0x8_64)), ((struct s_142a9a1f0_1 *)(local_1e8)));
    sub_142a9a2d0(v1, ((char *)(a1)) + 8, ((struct s_140322280_0 *)(((char *)((void *)v1)) + 48)), ((struct s_1408b1e60_1 *)(local_1e8)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v4 = *(uint64_u *)&local_1e8[216];
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    return;
}

struct class_14631f720 *class_14631f720::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14631f720_vtbl *)((void *)&g_14631f720));
    sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)this)) + 64)));
    sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)this)) + 48)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

int32_t class_14631f720::vf2()
{
    uint64_t rdi;
    struct s_1451dc740_0 *v1;
    uint32_t v2;
    struct s_1451dc740_0 *v3;

    v1 = (struct s_1451dc740_0 *)sub_14546afb0(((struct s_1403222f0_0 *)(this->f0x30_64)));
    if (v1 != NULL) {
        v2 = (rdi & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((uint8_t)sub_1451dc740(v1, 1) != 0), 0)) {
            return v2;
        }
    }
    v3 = (struct s_1451dc740_0 *)sub_14546afb0(((struct s_1403222f0_0 *)(this->f0x40_64)));
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return 0;
    }
    return sub_1451dc740(v3, 1);
}

int8_t class_14631f720::vf4(struct s_140188290_32 *a2, struct s_140001830_35 *a3)
{
    uint64_t v1, v4;
    uint8_t v2;
    uint32_t v3;
    uint32_t local_1fc;
    uint8_t local_1f8[228];
    uint8_t local_d8[142];

    if ((int32_t)a2->f0x19c_32 >= 3) {
        if ((uint8_t)sub_1416cf640(a2) != 0) {
            return 0;
        }
    }
    this->f0x10_32 = 20;
    this->f0x1c_32 = 0x44fa0000;
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
    sub_142a9a1f0(((struct s_142a99240_0 *)(this->f0x8_64)), ((struct s_142a9a1f0_1 *)(local_1f8)));
    *(uint8_t *)&local_d8[141] = 0;
    v1 = ((uint64_t)(sub_1416cf710(a2)));
    if (!(v1 == 0)) {
        if ((uint8_t)sub_142a9a2d0(((struct class_14631f360 *)(this)), ((char *)((void *)a3)) + 24, ((struct s_140322280_0 *)(((char *)((void *)this)) + 48)), ((struct s_1408b1e60_1 *)(local_1f8))) != 0 && v1 != a3->f0x10_64) {
            sub_142a9dc20(((struct class_14631d8c0 *)(this)), a2, ((void *)(v1)), ((void *)(sub_145213ab0(((struct class_14631d910 *)(*(uint64_u *)(((char *)(sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64))))) + 424)))))), 1, 750);
        }
        v3 = this->f0x20_32;
        this->f0x28_8 = v3 >> 31;
        this->f0x29_8 = (int32_t)v3 > -1;
        v2 = 1;
    } else {
        this->f0x28_16 = 0;
        v2 = 0;
    }
    this->f0x2a_8 = v2;
    this->f0x20_32 = 0xffffffff;
    local_1fc = a2->f0x40_16 > 2 ? (uint32_t)0x8a5cf8f0 : 0x15f08b18;
    sub_142a9a2d0(((struct class_14631f360 *)(this)), &local_1fc, ((struct s_140322280_0 *)(((char *)((void *)this)) + 64)), ((struct s_1408b1e60_1 *)(local_1f8)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v4 = *(uint64_u *)&local_1f8[216];
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    return 1;
}

void class_14631f720::vf5()
{
    sub_142a9e5c0(((struct s_140322280_0 *)(((char *)((void *)this)) + 48)));
    sub_142a9e5c0(((struct s_140322280_0 *)(((char *)((void *)this)) + 64))); return;
}

int8_t class_14631f720::vf8()
{
    struct s_142a9fcb0_32 *v1, *v8;
    uint64_t v2, v4;
    struct s_1451dc740_0 *v3;
    uint8_t v5;
    struct s_140d87a10_0 *v6;
    struct s_1451dc740_0 *v7;
    void *v9;
    struct s_140e81040_0 *v10;

    v1 = (struct s_142a9fcb0_32 *)this->f0x8_64;
    if ((int32_t)v1->f0x19c_32 >= 3) {
        v2 = sub_1416cf640(v1);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    if ((uint32_t)sub_142a9fdd0() == 0) {
        v3 = (struct s_1451dc740_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x40_64)));
        if (v3 == NULL) {
            v4 = ((uint64_t)(sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x40_64)))));
            return v4 == 0;
        }
        if ((uint8_t)sub_1451dc740(v3, 1) == 0) {
            v5 = *(uint8_t *)(this->f0x8_64 + 536);
            v6 = (struct s_140d87a10_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x40_64)));
            if ((v5 & 0x10) != 0) {
                sub_140d87a10(v6, 0);
            } else {
                sub_140e81040(v6);
            }
        }
        v4 = ((uint64_t)(sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x40_64)))));
        return v4 == 0;
    }
    v7 = (struct s_1451dc740_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64)));
    if (v7 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1451dc740(v7, 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_141fc0910(((struct s_140188290_32 *)(this->f0x8_64))) != 0) {
        return 0;
    }
    v8 = (struct s_142a9fcb0_32 *)this->f0x8_64;
    if (*(uint32_u *)&g_14abbef40 <= v8->f0x200_32 + 1000 || (v8->f0x218_8 & 0x10) != 0) {
        return 0;
    }
    v9 = *(ptr_u *)(((char *)(sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64))))) + 424);
    if ((uint8_t)sub_140adbeb0(v8) == 0) {
        if (v9 != NULL) {
            if ((uint8_t)sub_1452ec100(v9, 1) != 0) {
                return 0;
            }
        }
        v10 = (struct s_140e81040_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64)));
        sub_140e81040(v10);
    }
    return 0;
}

int32_t sub_142a9fdd0(void)
{
    struct s_140ad67e0_0 *v1;
    uint8_t v2;
    uint64_t v3;
    uint32_t v4;
    uint64_t local_18;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (uint8_t)sub_140ad67e0(v1);
    }
    sub_140347fd0(&local_18, ((struct s_1400716e0_0 *)(&g_147bd13b8)));
    v3 = ((uint64_t)(sub_140ad6780(v2)));
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = *(uint32_u *)v3;
    }
    sub_1402c59f0(((struct s_140007c20_0 *)(local_18)));
    return v4;
}

int8_t sub_142a9fe30(struct s_142a9fe30_0 *a1, struct s_142a9fe30_1 *a2)
{
    uint32_t v1, v3, v7;
    float v2;
    void *v4;
    int32_t v5;
    uint64_t v6, v8;
    struct s_142a9fe30_32 *v9;

    sub_142a9dc20(a1, a2, sub_1416cf710(a2), 0, 1, 0);
    a1->f0x10_32 = 19;
    a1->f0x2a_8 = 0;
    if (!((int32_t)a1->f0x20_32 < 0)) {
        a1->f0x28_16 = 256;
        v9 = (struct s_142a9fe30_32 *)&g_147bc83b0;
    } else {
        a1->f0x28_16 = 1;
        v1 = a2->f0x1e4_32;
        v2 = a2->f0x1f4_f32;
        v3 = a2->f0x30_16;
        v4 = (void *)a2->f0x28_64;
        v6 = v1 < v3 ? (uint64_t)v1 * 224 + (uint64_t)v4 : 0;
        v5 = v1 + 1;
        if (v2 != 0.0f) {
            v7 = v5 % (int32_t)v3;
        } else {
            v7 = v5;
        }
        v8 = v7 < v3 ? (uint64_t)v4 + (uint64_t)v7 * 224 : 0;
        if (__builtin_expect(!!(v6 == 0 || v8 == 0 || *(uint64_u *)(v6 + 168) != *(uint64_u *)(v8 + 168)), 0)) {
            v9 = (struct s_142a9fe30_32 *)&g_147bc83d0;
        } else {
            v9 = (struct s_142a9fe30_32 *)&g_147bc83c0;
        }
    }
    a1->f0x1c_32 = *(uint32_u *)(((char *)((void *)v9)) + ((uint64_t)v9->f0xc_8 << 2));
    return 1;
}

int8_t sub_142a9ff20(struct s_142a9ff20_0 *a1, struct s_142a9ff20_1 *a2)
{
    uint32_t v1;
    void *v2;
    struct s_142a9ff20_32 *v3;

    if ((int32_t)a2->f0x19c_32 < 3 || *(int32_u *)&g_14aaf302c > 0) {
        return 0;
    }
    if ((uint32_t)sub_1407cd510(a2) == 5) {
        return 0;
    }
    v1 = a2->f0x1e4_32;
    v2 = (void *)a2->f0x28_64;
    if (((v2 == NULL) | (v1 >= a2->f0x30_16)) != 0) {
        v3 = (struct s_142a9ff20_32 *)(uint64_t)v1;
    } else {
        v3 = ((struct s_14005d3e0_34 *)(*(ptr_u *)(((char *)(v2)) + (uint64_t)v1 * 224 + 160)));
        if (v3 != NULL && v3->f0x24_8 != 0) {
            return 0;
        }
    }
    a1->f0x10_32 = 18;
    a1->f0x28_16 = 1;
    a1->f0x2a_8 = 0;
    return 1;
}

int8_t sub_142a9ffb0(void)
{
    return *(uint8_t *)&g_147bc8310 ^ 1;
}

struct class_14631d8c0 *class_14631d8c0::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;

    this->vt = ((struct class_14631d8c0_vtbl *)((void *)&g_14631d8c0));
    v1 = (struct s_1450cb0e0_0 *)this->f0x30_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 48);
    }
    this->f0x30_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

int8_t class_14631d8c0::vf4(struct s_140188290_32 *a2, struct s_140212470_32 *a3)
{
    uint32_t v1, v2, v7, v10, v11, v15, v17, v19, v20, v21, v23, v25, v26;
    void *v3, *v5, *v14;
    bool v4;
    struct s_142aa0010_32 *v6;
    uint64_t v8, v13, v16;
    struct s_142aa0010_33 *v9;
    struct s_140628580_0 *v12;
    float v18;
    struct s_142aa0010_34 *v22;
    struct s_142aa0010_35 *v24;

    if (__builtin_expect(!!((uint8_t)sub_142aa0280(a2, a3->f0x10_64) != 0), 0)) {
        return 0;
    }
    sub_14546b690(((char *)((void *)this)) + 48, ((struct s_1400016d0_33 *)(a3->f0x10_64)));
    this->f0x10_32 = 17;
    this->f0x2a_8 = 0;
    v1 = a2->f0x1e4_32;
    v2 = a2->f0x30_16;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 == NULL;
    if (__builtin_expect(!!((v4 | (v1 >= v2)) == 0), 1)) {
        v5 = ((char *)(v3)) + (uint64_t)v1 * 224;
        v6 = ((struct s_1400bf940_16 *)(*(ptr_u *)(((char *)(v5)) + 168)));
        if (v6 != NULL) {
            v7 = v6->f0x58_32;
            if (v7 == 0x1ffff) {
                v8 = 0;
            } else {
                v9 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v10 = v7 & 0x1ffff;
                v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
                if ((~v11 & v9->f0x30_32) != 0) {
                    v8 = 0;
                } else if ((v11 & 0x7fe0000) != (v7 & 0xfffe0000)) {
                    v8 = 0;
                } else {
                    v8 = v10 * v9->f0x8_32 + v9->f0x0_64;
                }
            }
            if (__builtin_expect(!!(v8 == a3->f0x10_64), 0)) {
                v12 = (struct s_140628580_0 *)sub_145ce04a0(((struct s_1402249b0_0 *)(v5)), a2->f0x1bc_32);
                if (__builtin_expect(!!(v12 == NULL), 1)) {
                    return 0;
                }
                if ((uint32_t)sub_140628580(v12) == -1) {
                    return 0;
                }
                v13 = a3->f0x10_64;
                sub_142a9dc20(this, a2, ((void *)(v13)), ((void *)(v13)), 0, 0);
                this->f0x28_8 = 0;
                v14 = ((char *)(v5)) + 204;
                v15 = *(uint32_u *)v14;
                if (__builtin_expect(!!(v15 > 1), 0)) {
                    this->f0x29_8 = 0;
                    v16 = v15;
                    return 1;
                }
                v17 = v15 + 1;
                this->f0x29_8 = 1;
                *(uint32_u *)v14 = v17;
                v16 = v17;
                return 1;
            }
        }
    }
    v18 = a2->f0x1f4_f32;
    v19 = v1 + 1;
    if (v18 != 0.0f) {
        v20 = (int32_t)v19 % (int32_t)v2;
        if (v20 >= v2) {
            return 0;
        }
        v21 = v20;
    } else {
        if (v19 >= v2) {
            return 0;
        }
        v21 = v19;
    }
    if (v4) {
        return 0;
    }
    v22 = ((struct s_1400bf940_16 *)(*(ptr_u *)(((char *)(v3)) + (uint64_t)v21 * 224 + 168)));
    if (v22 == NULL) {
        return 0;
    }
    v23 = v22->f0x58_32;
    if (v23 == 0x1ffff) {
        v16 = 0;
    } else {
        v24 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v25 = v23 & 0x1ffff;
        v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
        if ((~v26 & v24->f0x30_32) != 0) {
            v16 = 0;
        } else if ((v26 & 0x7fe0000) != (v23 & 0xfffe0000)) {
            v16 = 0;
        } else {
            v16 = v25 * v24->f0x8_32 + v24->f0x0_64;
        }
    }
    if (__builtin_expect(!!(v16 == a3->f0x10_64), 0)) {
        this->f0x28_16 = 1;
        return 1;
    }
    return 0;
}

int32_t class_14631d8c0::vf8()
{
    uint64_t rsi;
    struct s_142aa01f0_32 *v1;
    uint32_t v2;
    struct s_142aa01f0_33 *v3;
    struct s_142aa01f0_34 *v4;
    int32_t v5;
    uint8_t v6;

    v1 = (struct s_142aa01f0_32 *)this->f0x30_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_142aa01f0_33 *)sub_145009180(v1->f0x9c_32);
    if (v3 == NULL) {
        return v2;
    }
    if (*(uint32_u *)&g_14abbef44 - v3->f0x90_32 <= 1) {
        return 0;
    }
    v4 = (struct s_142aa01f0_34 *)this->f0x8_64;
    v5 = v4->f0x19c_32;
    if (v5 != 2 && (v5 > 1 || (v4->f0x218_8 & 2) == 0)) {
        v6 = v5 < 3;
    } else {
        v6 = 0;
    }
    if (v6 == 0 && (int32_t)v4->f0x1e4_32 > 0) {
        return v2;
    }
    if ((uint8_t)sub_140f2f040(((struct s_1400016d0_33 *)(v3->f0x40_64))) == 0) {
        return v2;
    }
    return 0;
}

int32_t sub_142aa0280(struct s_142aa0280_0 *a1, uint64_t a2)
{
    void *v1, *v4;
    uint16_t v2;
    uint64_t v3, v5;
    struct s_142aa0280_32 *v6;

    v1 = ((char *)((void *)a1)) + 88;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x80_16;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)a1->f0x78_64;
        v5 = 1;
        v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        for (;;) {
            v6 = ((struct s_140a5c3b0_34 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3) - 8)));
            if (v6->f0x10_32 == 17 && v6->f0x30_64 == a2) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v5 < v2);
            if (v5 != v2) {
                v5 = v5 + 1;
            } else {
                break;
            }
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

struct class_14631d870 *class_14631d870::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;

    this->vt = ((struct class_14631d870_vtbl *)((void *)&g_14631d870));
    v1 = (struct s_1450cb0e0_0 *)this->f0x30_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 48);
    }
    this->f0x30_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

int8_t class_14631d870::vf4(struct s_142aa0350_1 *a2, struct s_142a9e6a0_2 *a3)
{
    uint64_t v1, v8, v14, v17, v25, v28;
    struct s_142aa0350_36 *v2;
    uint32_t v3, v4, v7, v10, v11, v15, v16, v20, v24, v27, v30, v31;
    void *v5, *v6, *v18, *v21;
    struct s_142aa0350_33 *v9;
    struct s_140628580_0 *v12;
    uint8_t v13;
    int32_t v19, v22;
    float v23;
    struct s_142aa0350_34 *v26;
    struct s_142aa0350_35 *v29;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = sub_142aa06e0(((struct s_1404ae1e0_32 *)(a2)), a3->f0x10_64);
    if ((uint8_t)v1 != 0) {
        return (uint8_t)v1 ^ 1;
    }
    this->f0x10_32 = 16;
    sub_14546b690(((char *)((void *)this)) + 48, ((struct s_1400016d0_33 *)(a3->f0x10_64)));
    if (*(int32_u *)&g_14aaf30ec < 1) {
        v2 = (struct s_142aa0350_36 *)a2->f0x108_64;
        if (v2 != NULL && v2->f0x45_8 == 1 && a3->f0x18_32 == 3) {
            this->f0x28_16 = 0;
            return (uint8_t)(uint64_t)(uint32_t)v1 ^ 1;
        }
    }
    v3 = a2->f0x1e4_32;
    v4 = a2->f0x30_16;
    v5 = (void *)a2->f0x28_64;
    if (__builtin_expect(!!(((v5 == NULL) | (v3 >= v4)) == 0), 0)) {
        v6 = ((char *)(v5)) + (uint64_t)v3 * 224;
        v7 = *(uint32_u *)(*(uint64_u *)(((char *)(v6)) + 168) + 88);
        if (__builtin_expect(!!(v7 == 0x1ffff), 1)) {
            v8 = 0;
        } else {
            v9 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v10 = v7 & 0x1ffff;
            v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
            if ((~v11 & v9->f0x30_32) != 0) {
                v8 = 0;
            } else if ((v11 & 0x7fe0000) != (v7 & 0xfffe0000)) {
                v8 = 0;
            } else {
                v8 = v10 * v9->f0x8_32 + v9->f0x0_64;
            }
        }
        if (v8 == a3->f0x10_64) {
            v12 = (struct s_140628580_0 *)sub_145ce04a0(((struct s_1402249b0_0 *)(v6)), a2->f0x1bc_32);
            if (v12 == NULL) {
                v13 = 0;
                v1 = (uint32_t)v1;
            } else {
                v14 = sub_140628580(v12);
                if ((uint32_t)v14 == -1) {
                    v13 = 0;
                    v1 = (uint32_t)v1;
                } else if ((uint32_t)v14 != 0) {
                    local_44 = 0xffffffff;
                    local_4c = 0xffffffff;
                    local_48 = 0xffffffff;
                    local_50 = 0xffffffff;
                    sub_142a9e100(((struct s_1402249b0_0 *)(v6)), a2->f0x1bc_32, (uint32_t)v14, &local_48, ((uint64_t)(&local_44)), ((uint64_t)(&local_50)), ((uint64_t)(&local_4c)));
                    v16 = local_4c;
                    v15 = local_44;
                    if ((v15 & v16) == -1) {
                        if (__builtin_expect(!!((int32_t)v14 > 999), 0)) {
                            v13 = 0;
                            v1 = (uint32_t)v1;
                        } else {
                            v1 = (uint32_t)v1;
                            if ((*(uint8_t *)(((char *)(v6)) + 216) & 0x10) != 0) {
                                v13 = 0;
                            } else {
                                v17 = a3->f0x18_32 == 3;
                                this->f0x1c_32 = *(uint32_u *)(g_146165468 + (v17 << 2));
                                v18 = ((char *)(v6)) + 216;
                                *(uint8_t *)v18 = *(uint8_t *)v18 | 0x10;
                                v13 = 1;
                            }
                        }
                    } else {
                        v19 = local_50;
                        v20 = v19 == -1 ? v15 : ((int32_t)((uint32_t)v14 + 500) <= v19 ? v15 : v16);
                        if ((*(uint8_t *)(((char *)(v6)) + 216) & 0x10) == 0 || *(uint32_u *)(((char *)(v6)) + 200) != v20) {
                            this->f0x20_32 = v20;
                            this->f0x24_32 = (uint32_t)sub_142a9dec0(((struct s_1402249b0_0 *)(v6)), a2->f0x1bc_32, v20);
                            *(uint32_u *)(((char *)(v6)) + 200) = v20;
                            v1 = (uint32_t)v1;
                            v21 = ((char *)(v6)) + 216;
                            *(uint8_t *)v21 = *(uint8_t *)v21 | 0x10;
                            v13 = 1;
                        } else {
                            v13 = 0;
                            v1 = (uint32_t)v1;
                        }
                    }
                } else {
                    v13 = 1;
                    v1 = (uint32_t)v1;
                    if ((a2->f0x218_8 & 0x20) != 0) {
                        this->f0x20_64 = a2->f0x1e8_64;
                    }
                }
            }
            this->f0x28_8 = v13 ^ 1;
            this->f0x29_8 = v13;
            return (uint8_t)v1 ^ 1;
        }
    }
    this->f0x28_16 = 1;
    v22 = v3 + 1;
    v23 = a2->f0x1f4_f32;
    if (v23 != 0.0f) {
        v24 = v22 % (int32_t)v4;
    } else {
        v24 = v22;
    }
    v1 = (uint32_t)v1;
    v25 = v24 < v4 ? (uint64_t)v24 * 224 + a2->f0x28_64 : 0;
    if (v25 == 0 || a3->f0x18_32 != 3) {
        this->f0x1c_32 = 0x437a0000;
        return (uint8_t)v1 ^ 1;
    }
    v26 = ((struct s_1400bf940_16 *)(*(ptr_u *)(v25 + 168)));
    if (v26 == NULL) {
        this->f0x1c_32 = 0x437a0000;
        return (uint8_t)v1 ^ 1;
    }
    v27 = v26->f0x58_32;
    if (v27 == 0x1ffff) {
        v28 = 0;
    } else {
        v29 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v30 = v27 & 0x1ffff;
        v31 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2));
        if ((~v31 & v29->f0x30_32) != 0) {
            v28 = 0;
        } else if ((v31 & 0x7fe0000) != (v27 & 0xfffe0000)) {
            v28 = 0;
        } else {
            v28 = v30 * v29->f0x8_32 + v29->f0x0_64;
        }
    }
    if (__builtin_expect(!!(v28 == a3->f0x10_64), 0)) {
        this->f0x1c_32 = 0x453b8000;
        return (uint8_t)v1 ^ 1;
    }
    this->f0x1c_32 = 0x437a0000;
    return (uint8_t)v1 ^ 1;
}

int32_t class_14631d870::vf8()
{
    uint64_t rsi;
    struct s_142aa0670_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_142aa0670_32 *)this->f0x30_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = sub_145009180(v1->f0x9c_32);
    if (v3 == 0) {
        return v2;
    }
    if ((uint8_t)sub_145009150(((void *)(v3)), 1, 1) == 0) {
        if ((uint8_t)sub_145009150(((void *)(v3)), 3, 1) == 0) {
            if ((uint8_t)sub_145009150(((void *)(v3)), 2, 1) == 0) {
                return v2;
            }
        }
    }
    return 0;
}

int32_t sub_142aa06e0(struct s_142aa06e0_0 *a1, uint64_t a2)
{
    void *v1, *v4;
    uint16_t v2;
    uint64_t v3, v5;
    struct s_142aa06e0_32 *v6;

    v1 = ((char *)((void *)a1)) + 88;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x80_16;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)a1->f0x78_64;
        v5 = 1;
        v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        for (;;) {
            v6 = ((struct s_140a5c3b0_34 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3) - 8)));
            if (v6->f0x10_32 == 16 && v6->f0x30_64 == a2) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v5 < v2);
            if (v5 != v2) {
                v5 = v5 + 1;
            } else {
                break;
            }
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
