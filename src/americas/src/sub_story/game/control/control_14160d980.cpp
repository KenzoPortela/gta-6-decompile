#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/animation/animation_140155e40.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401e84d0.h"
#include "americas/src/sub_story/game/task/ai_1401ef030.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/physics/physics_14032cef0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/task/ai_1405c5f30.h"
#include "americas/src/sub_story/game/task/ai_1406294e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14078c390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2610.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/physics/physics_1409f59d0.h"
#include "americas/src/sub_story/game/network/network_140a00000.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/network/network_140bc5950.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb09f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4b20.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141058e20.h"
#include "americas/src/sub_story/game/vfx/vfx_141094af0.h"
#include "americas/src/sub_story/game/audio/audio_1411b95f0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/task/ai_1412792b0.h"
#include "americas/src/sub_story/game/task/ai_1412792e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/network/network_1414e6ab0.h"
#include "americas/src/sub_story/game/script/script_14154e590.h"
#include "americas/src/sub_story/game/control/control_1416114a0.h"
#include "americas/src/sub_story/game/control/control_141611690.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/text/text_1418a2ca0.h"
#include "americas/src/sub_story/game/stats/stats_1418b3100.h"
#include "americas/src/sub_story/game/streaming/streaming_141980e20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14213f4d0.h"
#include "americas/src/sub_story/game/peds/peds_14213f5d0.h"
#include "americas/src/sub_story/game/task/ai_1434510e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14353eba0.h"
#include "americas/src/sub_story/game/frontend/frontend_143541ef0.h"
#include "americas/src/sub_story/game/frontend/frontend_143545f50.h"
#include "americas/src/sub_story/game/task/ai_144b41d60.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203a10.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/frontend/frontend_1452654d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/task/ai_1453a7680.h"
#include "americas/src/sub_story/game/physics/physics_1453c2790.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/peds/peds_145406fa0.h"
#include "americas/src/sub_story/game/system/system_145418c10.h"
#include "americas/src/sub_story/game/peds/peds_1454198e0.h"
#include "americas/src/sub_story/game/physics/physics_1454400d0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1457901b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457901e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145790240.h"

int32_t class_1466d89c0::vf27(uint32_t a2, uint32_t a3)
{
    struct s_14160d980_32 *v1;
    uint32_t v2;

    if ((int32_t)a2 >= 0) {
        if (a2 > 8) {
            return 1;
        }
        v1 = (struct s_14160d980_32 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_14160eeb0(this, v1);
                return 0;
            }
            break;
        case 1:
            if (__builtin_expect(!!(a3 == 1), 1)) {
                sub_14160e720(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_141610650(this, v1);
        case 2:
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_14160dc40(this, v1);
                return 0;
            }
            if (a3 == 0) {
                sub_14160fbd0(this, v1);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_14160e400(v1);
            return 0;
        case 3:
            if (a3 == 1) {
                sub_14160f460(this, v1);
                return 0;
            }
            if (a3 == 0) {
                sub_141610fc0(this);
                return 0;
            }
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            return 0;
        case 4:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_144b52840(this, v1);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_144b525a0(this, v1);
            return 0;
        case 5:
            if (a3 == 1) {
                sub_141610140(this, v1);
                return 0;
            }
            if (a3 == 2) {
                sub_14160e800(v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_141610b80(this, v1);
            return 0;
        case 6:
            if (a3 == 1) {
                sub_14160db60(this, v1);
                return 0;
            }
            if (a3 == 0) {
                sub_14160e390(this, v1);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_14160dc10(this);
            return 0;
        case 7:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                return sub_144b52bc0(this, v1);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144b52990(this, v1);
            return 0;
        case 8:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                return sub_144b52980(this->f0xd4_32);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1434517f0(v1->f0x9c_32);
            return 0;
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

void sub_14160db60(struct class_1466d89c0 *a1, struct s_14160db60_1 *a2)
{
    uint64_t v1, v2;

    if (a1->f0xd4_f32 > 0.2f) {
        v1 = sub_140efbdc0(a1, a2);
        if (__builtin_expect(!!((uint32_t)v1 != 0), 0)) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v1); return;
        }
    }
    sub_14160dc00(a1, a2);
    if (a1->f0x349_8 == 1) {
        sub_1414c85d0(a2);
    }
    if (__builtin_expect(!!((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0), 0)) {
        if (a1->f0xd4_f32 > 2.0f) {
            v2 = sub_145790240(a1);
            sub_1418a2ca0(((struct class_1462e6510 *)(a2)), (uint8_t)v2); return;
        }
    }
    return;
}

void sub_14160dc00(struct class_1466d89c0 *a1, struct s_14160e840_1 *a2)
{
    sub_14160e840(a1, a2, 1); return;
}

void sub_14160dc10(struct class_1466d89c0 *a1)
{
    struct s_14160dc10_33 *v1;

    a1->f0x12c_32 = 0;
    v1 = (struct s_14160dc10_33 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v1->f0x11_8 = v1->f0x11_8 & 0xfd;
    }
    return;
}

void sub_14160dc40(struct class_1466d89c0 *a1, struct s_14160dc40_1 *a2)
{
    uint32_t v1, v5, v6, v9, v12, v13;
    struct s_14160dc40_33 *v2;
    struct s_140904a20_0 *v3;
    uint64_t v4, v7, v8, v10;
    float v11;
    uint8_t local_40[16];

    v1 = a2->f0x9c_32;
    v2 = (struct s_14160dc40_33 *)sub_144dd79f0(v1);
    if (__builtin_expect(!!((uint8_t)sub_140efbed0(a1, v1, v2) != 0), 0)) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
    } else {
        if (v2 != NULL) {
            v3 = (struct s_140904a20_0 *)v2->f0x11e8_64;
            if (v3 != NULL) {
                sub_14160de30(a1, v3);
                sub_140efc540(a1, ((uint64_t)(local_40)), a2);
                sub_140904a20(v3, ((struct s_1409027d0_1 *)(local_40)), 1);
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                }
                sub_1411e9410(v3, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
            }
            if (__builtin_expect(!!((uint8_t)sub_14160dfb0(a1, v2) != 0), 0)) {
                v4 = 3;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
                return;
            }
        }
        sub_14160e160(a1, a2);
        if (__builtin_expect(!!(sub_14160e050(((void *)(a1->f0x10_64)), *(uint32_u *)(a1->f0x100_64 + 156)) != 0), 0)) {
            v4 = 7;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
            return;
        }
        v5 = (uint32_t)sub_140efbdc0(a1, a2);
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v4 = v5;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
            return;
        }
        v6 = a1->f0x17c_32;
        if (v6 != 0) {
            if ((uint8_t)sub_144db7770(v6) == 0) {
                return;
            }
        }
        v7 = sub_140cb1280(a2, ((struct s_1400016d0_33 *)(a1->f0x100_64)), 1, 0);
        v8 = *(uint64_u *)&g_146df5b88;
        v9 = *(uint32_u *)&g_14abbef40;
        v10 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
        v11 = (float)(int32_t)((uint32_t)v10 & 0x7fff);
        if ((uint8_t)v7 == 0) {
            v12 = *(uint16_u *)&g_14a9519cc;
            v13 = *(uint16_u *)&g_14a9519ca;
        } else {
            v12 = *(uint16_u *)&g_14a9519c8;
            v13 = *(uint16_u *)&g_14a9519c6;
        }
        *(uint64_u *)&g_146df5b88 = v10;
        a1->f0x17c_32 = v9 + v13 + f32_to_i32_trunc((float)(int32_t)(v12 - v13) * 3.0517578e-5f * v11);
    }
    return;
}

void sub_14160de30(struct class_1466d89c0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_14160de30_32 *v3;
    uint128_t v5;
    uint8_t local_48[56];

    *(uint16_u *)&local_48[1] = 257;
    *(uint64_u *)&local_48[20] = 0;
    *(uint64_u *)&local_48[28] = 0x3f80000000000000;
    *(uint32_u *)&local_48[36] = 0x3f800000;
    *(uint32_u *)&local_48[52] = 0;
    v1 = a1->f0x100_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    *(uint32_u *)&local_48[40] = v2;
    *(uint64_u *)&local_48[44] = a1->f0x150_64;
    v5 = *(uint128_u *)(((char *)((void *)a1)) + 268);
    *(uint128_u *)&local_48[4] = v_shuffle32x4(v5, v5, 1, 0, 3, 2);
    *(uint8_t *)local_48 = 1;
    *(uint8_t *)&local_48[3] = a1->f0x361_8;
    sub_14160df10(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_14160df10_1 *)(local_48)));
    sub_14160def0(a2, local_48);
    return;
}

void sub_14160def0(void *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)a2;
    *(v256_u *)(((char *)(a1)) + 0x2ad0) = *(v256_u *)(((char *)(a2)) + 24);
    *(v256_u *)(((char *)(a1)) + 0x2ab8) = v1;
    return;
}

void sub_14160df10(struct s_14160df10_0 *a1, struct s_14160df10_1 *a2)
{
    struct s_144f02e30_0 *v1;
    struct s_140916320_1 *v2;
    struct s_14160df10_32 *v3;
    float v4, v5;

    v1 = (struct s_144f02e30_0 *)sub_144f02de0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (struct s_140916320_1 *)sub_144f02e30(v1, 0);
    }
    v3 = (struct s_14160df10_32 *)sub_140916320(a1, v2, 0);
    if (v3 == NULL) {
        a2->f0x14_64 = 0;
        a2->f0x1_8 = 0;
        v4 = 0.0f;
    } else {
        if (v3->f0x8f0_32 == 2) {
            a2->f0x2_8 = 0;
        }
        v4 = v3->f0x940_f32;
        a2->f0x14_f32 = v4;
        a2->f0x18_f32 = v4;
        a2->f0x1_8 = 0;
        if (v3->f0x9a9_8 != 0) {
            v5 = 0.0f;
            a2->f0x24_32 = as_u32(v5);
            return;
        }
    }
    v5 = f32_min_x86(1.0f, v4);
    a2->f0x24_32 = as_u32(v5);
    return;
}

int8_t sub_14160dfb0(struct class_1466d89c0 *a1, struct s_14160dfb0_1 *a2)
{
    struct s_14160dfb0_33 *v1;
    void *v2, *v3;
    uint32_t v4;

    v1 = (struct s_14160dfb0_33 *)sub_144dd79f0(*(uint32_u *)(a1->f0x100_64 + 156));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)v1->f0x11e8_64;
    if (v2 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(((char *)(v2)) + 2170) != 0 || *(uint8_t *)(((char *)(v2)) + 2168) != 0) {
        return 0;
    }
    if (*(uint8_t *)(((char *)(v2)) + 2171) != 0) {
        return 0;
    }
    if (*(uint8_t *)(((char *)(v2)) + 2172) != 0) {
        return 0;
    }
    v3 = (void *)a2->f0x11e8_64;
    if (v3 != NULL && (*(uint8_t *)(((char *)(v3)) + 2170) != 0 || *(uint8_t *)(((char *)(v3)) + 2171) != 0 || *(uint8_t *)(((char *)(v3)) + 2172) == 1)) {
        v4 = *(uint32_u *)&g_14abbef40;
        a1->f0x374_32 = v4;
        return 1;
    }
    return 0;
}

void *sub_14160e050(void *a1, uint32_t a2)
{
    struct s_14160e050_32 *v1;
    struct s_144ee72e0_0 *v2;
    struct s_14160e050_33 *v3;
    struct s_14160e050_34 *v4;
    uint128_t v5, v6, v7;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14160e050_32 *)sub_144dd7540(a2);
    if (v1 != NULL) {
        if (__builtin_expect(!!((v1->f0x10_8 & 0x20) == 0), 0)) {
            v2 = NULL;
        } else {
            v2 = (struct s_144ee72e0_0 *)v1->f0x898_64;
        }
        if ((uint8_t)sub_145234ca0(v1, 0) != 0) {
            v2 = (struct s_144ee72e0_0 *)sub_145234b10(v1);
        }
    } else {
        v2 = NULL;
    }
    v3 = (struct s_14160e050_33 *)sub_144da10f0(a2);
    if (v3 != NULL) {
        v4 = (struct s_14160e050_34 *)sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 157);
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v2 = (struct s_144ee72e0_0 *)sub_1411d14d0(v4->f0x140_32);
        }
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        local_58 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_58, &local_38);
        local_68 = *(uint128_t *)(((char *)(a1)) + 112);
        sub_144dc3790(&local_68, &local_48);
        v5 = v_fsub32x4(local_38, local_48);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 144.0f)) {
            if ((uint8_t)sub_144ee72e0(v2) == 0) {
                return (void *)v2;
            }
        }
    }
    return NULL;
}

void sub_14160e160(struct class_1466d89c0 *a1, struct s_14160e160_1 *a2)
{
    struct s_14160e160_32 *v1;
    uint32_t v2, v5;
    struct s_14160e160_33 *v3;
    void *v4;
    struct s_14160e160_34 *v6;
    struct s_144f02e30_0 *v7;
    struct s_140916320_1 *v8;
    struct s_14160e160_35 *v9;
    struct s_141095310_0 *v10;
    uint64_t v11, v12, v13, v14, v15;
    struct s_1450cb0e0_0 *v16;
    uint8_t local_1a8[340];
    uint64_t local_40;

    if (__builtin_expect(!!((uint8_t)sub_1452654d0(((struct class_1463e5de0 *)(a2->f0x20_64))) == 0), 1)) {
        return;
    }
    if ((uint8_t)sub_145406fa0(((struct s_1400016d0_33 *)(a1->f0x100_64)), 0) != 0) {
        return;
    }
    v1 = (struct s_14160e160_32 *)a1->f0x100_64;
    v2 = v1->f0x9c_32;
    if (sub_1403fbe40(v2) != 0) {
        return;
    }
    v3 = (struct s_14160e160_33 *)sub_144dd79f0(v2);
    if (v3 != NULL) {
        v4 = (void *)v3->f0x11e8_64;
        if (v4 != NULL) {
            if ((uint32_t)sub_1454198e0(((struct s_140341340_1 *)(((char *)(v4)) + 0x28a0)), v1) > 2) {
                return;
            }
        }
        if ((v3->f0x10_8 & 8) == 0) {
            return;
        }
    }
    v5 = a2->f0x9c_32;
    v6 = (struct s_14160e160_34 *)sub_144dd79f0(v5);
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_144f02e30_0 *)sub_144f02de0(v5);
    if (v7 == NULL) {
        v8 = NULL;
    } else {
        v8 = (struct s_140916320_1 *)sub_144f02e30(v7, 0);
    }
    v9 = (struct s_14160e160_35 *)sub_140916320(a2, v8, 0);
    if (v9 == NULL) {
        a1->f0x170_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    if (v9->f0x4d4_32 != 0 || v9->f0x4cc_32 != 0 || v6->f0x440_8 != 0) {
        a1->f0x170_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    if (__builtin_expect(!!((uint32_t)sub_1407b2610(v5) != 1), 1)) {
        a1->f0x170_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    if (as_f32((uint32_t)sub_140efcdc0(a1, a2)) > 2.0f) {
        return;
    }
    v10 = (struct s_141095310_0 *)v6->f0x11e8_64;
    if (v10 == NULL) {
        return;
    }
    v11 = sub_144dc06c0(a1->f0x170_32);
    if ((uint32_t)v11 <= a1->f0x174_32) {
        return;
    }
    if (!(a1->f0xd4_f32 > 1.0f)) {
        return;
    }
    ((struct class_1466e16d8 *)((struct class_1466e16d8 *)local_1a8))->ctor_4();
    v12 = *(uint64_u *)&g_146df5b88;
    v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
    *(uint64_u *)&g_146df5b88 = v13;
    *(uint32_u *)&local_1a8[336] = f32_to_i32_trunc((float)(int32_t)((uint32_t)v13 & 0x7fff) * 0.02746582f) + 300;
    sub_141095310(v10, ((struct s_141095310_1 *)(local_1a8)));
    v14 = *(uint64_u *)&g_146df5b88;
    v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
    *(uint64_u *)&g_146df5b88 = v15;
    a1->f0x174_32 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v15 & 0x7fff) * 1.2207031f) + 0x4e20;
    a1->f0x170_32 = *(uint32_u *)&g_14abbef40;
    v16 = (struct s_1450cb0e0_0 *)local_40;
    if (v16 == NULL) {
        return;
    }
    sub_1450cb0e0(v16, &local_40);
    return;
}

void sub_14160e390(struct class_1466d89c0 *a1, struct s_14160e390_1 *a2)
{
    uint64_t v1;
    void *v2;

    v1 = sub_144dd79f0(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)(v1 + 17);
        *(uint8_t *)v2 = *(uint8_t *)v2 | 2;
        sub_14160e840(a1, a2, 0);
        a1->f0x349_8 = 0;
        if (*(uint8_t *)(v1 + 1094) == 1) {
            sub_1457901e0(a1, ((struct s_140bc5950_0 *)(v1 + 560))); return;
        }
    }
    return;
}

void sub_14160e400(struct s_14160e400_0 *a1)
{
    struct s_14160e400_32 *v1;
    struct s_14160e400_33 *v2;
    uint64_t v3;

    if (a1 == NULL) {
        return;
    }
    sub_14160e4f0(a1->f0x9c_32);
    v1 = (struct s_14160e400_32 *)sub_144dd79f0(a1->f0x9c_32);
    if (v1 != NULL) {
        v1->f0x11_8 = v1->f0x11_8 & 0xfb;
        v2 = (struct s_14160e400_33 *)v1->f0x11e8_64;
        if (v2 != NULL) {
            *(uint128_u *)(((char *)((void *)v2)) + 0x2abc) = 0;
            v2->f0x2ab8_32 = 0x10100;
            *(uint64_u *)(((char *)((void *)v2)) + 0x2acc) = 0;
            *(uint64_u *)(((char *)((void *)v2)) + 0x2ad4) = 0x3f80000000000000;
            v2->f0x2adc_64 = 0x1ffff3f800000;
            v2->f0x2ae4_64 = 0;
            v2->f0x2aec_32 = 0;
            sub_14160e510(((struct s_140280e60_34 *)(v2)));
            v3 = v2->f0x28e0_64;
            v2->f0x28e0_64 = v3 & 0xfffffffffffdffff;
            v2->f0x276e_8 = 0;
            v2->f0x2af8_32 = *(uint32_u *)&g_14a94f990;
            if (__builtin_expect(!!((uint8_t)sub_1452654d0(((struct class_1463e5de0 *)(a1->f0x20_64))) != 0), 0)) {
                v2->f0x28e0_64 = v3 & 0xfffffffffff9ffff;
            }
        }
    }
    return;
}

struct s_14160e4f0_16 *sub_14160e4f0(uint32_t a1)
{
    struct s_14160e4f0_16 *v1;

    v1 = (struct s_14160e4f0_16 *)sub_144dd79f0(a1);
    if (v1 != NULL) {
        v1->f0x10_8 = v1->f0x10_8 & 0xfd;
    }
    return v1;
}

void sub_14160e510(struct s_14160e510_0 *a1)
{
    sub_140a6ae30(((struct s_140a6ad50_0 *)(((char *)((void *)a1)) + 9104)));
    sub_140a6a930(a1);
    sub_1405a65e0(a1);
    sub_14160e560(((struct s_1405b0910_0 *)(((char *)((void *)a1)) + 384)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1403e5eb0_0 *)(a1->f0x8_64)));
    sub_1412792b0(a1);
    a1->f0x2b84_32 = 0;
    return;
}

void sub_14160e560(struct s_14160e560_0 *a1, struct s_1412792e0_1 *a2, struct s_1412792e0_2 *a3)
{
    a1->f0x103_8 = 0;
    sub_1412792e0(a1, a2, a3);
    if (a1->f0x130_8 == 0 && a1->f0x108_8 == 0 && a1->f0x109_8 == 0) {
        sub_14160e5b0(a1, a2);
    }
    a1->f0x134_32 = 0;
    return;
}

void sub_14160e5b0(struct s_14160e5b0_0 *a1, struct s_14160e680_2 *a2)
{
    if (__builtin_expect(!!((uint8_t)sub_14160e680(a1->f0xf4_8, a1->f0xf6_8, a2) != 0), 0)) {
        sub_14353eba0(a2, ((struct s_14353eba0_1 *)(((char *)((void *)a1)) + 16)));
    }
    a1->f0x90_64 = 0x1ffff0001ffff;
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 184) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 152) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 214) = v256(0, 0, 0, 0);
    a1->f0x106_32 = 0;
    a1->f0xfe_8 = 1;
    a1->f0xf6_64 = 0x100000000;
    a1->f0x10c_64 = 0xffffffff00000000;
    a1->f0xff_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 276) = 0;
    return;
}

int8_t sub_14160e680(uint8_t a1, uint8_t a2, struct s_14160e680_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_144ef62d0_0 *v3;
    struct s_14160e680_32 *v5;
    void *v6;

    if (__builtin_expect(!!((a1 & 1) == 0 || (a2 & 1) != 0), 1)) {
        return 0;
    }
    v1 = a3->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 139) & 0x20) != 0 || (*(uint8_t *)(v2 + 279) & 0x20) != 0) {
            return 0;
        }
    }
    v3 = (struct s_144ef62d0_0 *)sub_144e59150(v1);
    if (v3 == NULL) {
        v4 = sub_14353f1c0(a3);
        return (uint8_t)v4 ^ 1;
    }
    if ((uint8_t)sub_144ef62d0(v3, 0) != 0) {
        v5 = (struct s_14160e680_32 *)sub_144ef6310(a3->f0x9c_32);
        if (v5 != NULL) {
            v6 = (void *)sub_144fce000(v5->f0x14_32);
            if (v6 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 3))(v6)   != 0) {
                    return 0;
                }
            }
        }
    }
    v4 = sub_14353f1c0(a3);
    return (uint8_t)v4 ^ 1;
}

void sub_14160e720(struct class_1466d89c0 *a1, struct s_14160e720_1 *a2)
{
    struct s_14160e720_33 *v1;
    struct s_140904a20_0 *v2;
    uint8_t local_30[16];

    v1 = (struct s_14160e720_33 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if (a1->f0xd4_f32 > 0.2f) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
    } else if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 392))) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
    }
    if ((uint32_t)sub_141059680(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 392))) != 29) {
        return;
    }
    v2 = (struct s_140904a20_0 *)v1->f0x11e8_64;
    if (v2 != NULL) {
        sub_140efc540(a1, ((uint64_t)(local_30)), a2);
        sub_140904a20(v2, ((struct s_1409027d0_1 *)(local_30)), 1);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        sub_1411e9410(v2, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
    }
    return;
}

void sub_14160e800(struct s_14160e800_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_144dd79f0(a1->f0x9c_32);
        if (v1 != 0) {
            sub_141610f70(((struct s_140bc5950_0 *)(v1 + 560)), 0); return;
        }
    }
    return;
}

void sub_14160e840(struct class_1466d89c0 *a1, struct s_14160e840_1 *a2, uint8_t a3)
{
    struct s_14160e840_32 *v1;
    uint64_t v2, v11, v12, v17, v29, v30, v31, v32, v35;
    float v3, v9, v25;
    v256_t v4, v16, v39;
    struct s_14160e840_33 *v5;
    uint32_t v6, v10, v14, v15, v20, v34;
    struct s_14160e840_34 *v7;
    struct s_14160e840_35 *v8;
    struct s_14160e840_36 *v13;
    uint128_t v18, v21, v23, v24;
    struct s_14160e840_37 *v19;
    void *v22, *v36, *v37, *v38;
    bool v26, v33;
    struct class_1465c1168 *v27;
    struct s_14160e840_38 *v28;
    uint8_t local_638[20];
    uint8_t local_618[164];
    uint128_t local_568;
    uint8_t local_558[84];
    uint8_t local_4f8[180];
    uint8_t local_438[756];
    uint8_t local_d0[144];

    if (a1->f0x100_64 == 0) {
        return;
    }
    if ((uint8_t)sub_14213f4d0(a1) == 0) {
        return;
    }
    v1 = (struct s_14160e840_32 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    *(ptr_u *)local_638 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_618)));
    *(ptr_u *)local_638 = (void *)&g_1466e16e8;
    *(uint32_u *)&local_638[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_618)));
    v2 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_618[112] = 0;
    *(uint64_u *)&local_618[136] = v2;
    *(uint64_u *)&local_618[120] = 0;
    *(uint32_u *)&local_618[160] = 0xbf800000;
    *(uint32_u *)&local_618[152] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_638)), 0);
    if (__builtin_expect(!!(a1->f0x340_8 == 1), 1)) {
        if (__builtin_expect(!!(a1->f0x300_8 != 1), 0)) {
            v3 = a1->f0x280_f32;
            if (v3 == 40000.0f) goto L_b10;
        } else {
            if ((uint8_t)sub_145311e60(((char *)((void *)a1)) + 656) == 0) goto L_b10;
            v3 = a1->f0x280_f32;
        }
        *(float_u *)&local_638[16] = v3;
        sub_140792d60(((struct class_1464029b0 *)(local_618)), ((struct s_140792d60_1 *)(((char *)((void *)a1)) + 656)));
        v4 = *(v256_u *)(((char *)((void *)a1)) + 788);
        *(v256_u *)&local_618[112] = *(v256_u *)&a1->f0x300_8;
        *(v256_u *)&local_618[132] = v4;
        goto L_b36;
    }
L_b10:
    if (v1->f0x2c4_32 != 5) {
        if ((uint8_t)sub_14154e590(a1) == 0) {
            if ((uint8_t)sub_14213f5d0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1400016d0_33 *)(a1->f0x100_64))) == 0) {
                sub_14125bcc0(((struct class_1466e16d8 *)(local_638)), 2.1816616f);
                sub_14092a020(((struct class_1466e16d8 *)(local_638)), 1.0f);
                sub_141980e20(((struct class_1466e16d8 *)(local_638)), ((struct s_1400016d0_33 *)(a1->f0x100_64)));
            } else {
                sub_1411f2b40(((struct class_1466e16d8 *)(local_638)), sub_140a00000(a2->f0x9c_32));
                sub_14125bcc0(((struct class_1466e16d8 *)(local_638)), 0.7417649f);
            }
        } else {
            v5 = (struct s_14160e840_33 *)a1->f0x100_64;
            v6 = v5->f0x9c_32;
            v7 = (struct s_14160e840_34 *)sub_144da10f0(v6);
            if (v7 != NULL) {
                v8 = (struct s_14160e840_35 *)sub_145203a10(((void *)(v7->f0x660_64)), 201);
                if (v8 != NULL) {
                    if (__builtin_expect(!!(v8->f0x2b0_8 != 1), 0)) {
                        v9 = v8->f0x230_f32;
                        if (v9 == 40000.0f) goto L_14160ebca;
                    } else {
                        if ((uint8_t)sub_145311e60(((char *)((void *)v8)) + 576) == 0) goto L_14160ebca;
                        v10 = v8->f0x288_32;
                        v11 = (uint64_t)v10 & 0x1ffff;
                        if (v11 == 0x1ffff) {
                            v12 = 0;
                        } else {
                            v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
                            if (v13 == NULL) {
                                v12 = 0;
                            } else {
                                v14 = v13->f0x30_32;
                                v15 = *(uint32_u *)(v13->f0x28_64 + (v11 << 2));
                                v12 = (((v10 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v13->f0x8_32 * (uint32_t)v11 + v13->f0x0_64 : 0;
                            }
                        }
                        if (v12 == (uint64_t)a2) {
                            sub_141980e20(((struct class_1466e16d8 *)(local_638)), v5);
                            goto L_14160ec11;
                        }
                    }
                    *(uint32_u *)&local_638[16] = v8->f0x230_32;
                    sub_140792d60(((struct class_1464029b0 *)(local_618)), ((struct s_140792d60_1 *)(((char *)((void *)v8)) + 576)));
                    v16 = *(v256_u *)(((char *)((void *)v8)) + 708);
                    *(v256_u *)&local_618[112] = *(v256_u *)&v8->f0x2b0_8;
                    *(v256_u *)&local_618[132] = v16;
                    goto L_14160ec11;
                }
            }
        L_14160ebca:
            v17 = ((uint64_t)(sub_144d9f7c0(v6)));
            if (v17 == 0) {
                v18 = sub_140440d80(v5);
                sub_1411f2b40(((struct class_1466e16d8 *)(local_638)), v18);
            } else {
                v19 = (struct s_14160e840_37 *)sub_145033e90(((void *)(v17)));
                local_568 = *(uint128_t *)v19;
                v20 = v19->f0x10_32;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_568, v20, 1,   &v21);
                sub_1411f2b40(((struct class_1466e16d8 *)(local_638)), v21);
            }
        L_14160ec11:
            sub_14125bcc0(((struct class_1466e16d8 *)(local_638)), 0.7417649f);
            sub_14092a020(((struct class_1466e16d8 *)(local_638)), 0.0f);
            ((struct class_1466e16e8 *)(local_638))->sub_1403f4270(0.0f);
            ((struct class_1466e16e8 *)(local_638))->sub_1418b3100();
        }
    } else if ((uint8_t)sub_140efd330(a1, a2, local_438, local_558) == 0) {
        v22 = ((char *)((void *)v1)) + 560;
        sub_140440d80(a2);
        ((__regs_t (*)(FD_ANYARGS))sub_143541ef0)(v22,   &v23);
        sub_1411f2b40(((struct class_1466e16d8 *)(local_638)), v23);
    } else {
        v24 = *(uint32_u *)local_558;
        sub_1411f2b40(((struct class_1466e16d8 *)(local_638)), v24);
    }
L_b36:
    if (*(uint8_t *)&local_618[112] != 1) {
        v25 = *(float_u *)&local_638[16];
        v26 = f32_unordered(v25, 40000.0f);
        if (f32_lessgreater(v25, 40000.0f) || v26) goto L_b39;
    } else if ((uint8_t)sub_145311e60(local_618) != 0) goto L_b39;
    sub_1411f2b40(((struct class_1466e16d8 *)(local_638)), sub_140440d80(a2));
L_b39:
    if (a3 != 0) {
        if ((uint8_t)sub_140fe2040(v1, 2) != 0) {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_438))->ctor_5();
            sub_1405c5f30(v1, ((struct s_140003340_34 *)(local_638)), ((struct class_1461bf888 *)(local_438)));
            return;
        }
    }
    ((struct class_1466dffe0 *)((struct class_1466dffe0 *)local_558))->ctor(((struct s_140003340_34 *)(local_638)), 0xffffffff);
    *(uint8_t *)&local_558[49] = 0;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_438))->ctor_3();
    v27 = ((struct class_1465c1168 *)(*(ptr_u *)&local_438[72]));
    if (__builtin_expect(!!(v27 != NULL), 0)) {
        v27->vt->vf0_deleting_dtor(v27, 1);
        *(uint64_u *)&local_438[72] = 0;
    }
    if (*(uint32_u *)&local_438[752] != 2) {
        *(uint32_u *)&local_438[752] = 2;
    }
    v28 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v29 = v28->f0x20_64;
    for (;;) {
        if ((uint32_t)v29 == 0xfffffe) break;
        v30 = (uint64_t)(uint32_t)v29 << 2;
        v31 = (*(uint32_u *)(v28->f0x28_64 + v30) & 0xffffff) | (v29 & 0xffffffff00000000);
        v32 = atomic_cas64((uint64_t)&v28->f0x20_64, v29, v31);
        v33 = v29 == v32;
        if (v29 == v32) {
            v34 = atomic_add32((uint64_t)&v28->f0x10_32, 1);
            v35 = v28->f0x28_64 + v30;
            *(uint32_u *)v35 = *(uint32_u *)v35 | v28->f0x30_32;
            v36 = (void *)v28->f0x0_64;
            if (v36 == NULL) break;
            v37 = ((char *)(v36)) + v28->f0x8_32 * (uint32_t)v29;
            if (v28->f0x18_64 != 0) {
                sub_14004c030(v28, v37);
            }
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v37))->ctor();
            *(ptr_u *)v37 = (void *)&g_1466dffe0;
            *(uint128_t *)(((char *)(v37)) + 48) = *(uint128_t *)&local_558[48];
            v38 = ((char *)(v37)) + 64;
            *(ptr_u *)v38 = (void *)&g_1466e16e8;
            *(uint32_u *)(((char *)(v37)) + 80) = *(uint32_u *)&local_558[80];
            sub_1411e4d50(((struct class_1464029b0 *)(((char *)(v37)) + 96)), ((struct s_1411e4d50_1 *)(local_4f8)));
            v39 = *(v256_u *)&local_4f8[132];
            *(v256_u *)(((char *)(v37)) + 208) = *(v256_u *)&local_4f8[112];
            *(v256_u *)(((char *)(v37)) + 228) = v39;
            *(ptr_u *)v38 = (void *)&g_1466e16e8;
            *(uint32_u *)(((char *)(v37)) + 272) = *(uint32_u *)&local_4f8[176];
            if (*(uint64_u *)&local_438[72] != (uint64_t)v37) {
                *(ptr_u *)&local_438[72] = v37;
                *(uint8_t *)&local_438[80] = 0;
            }
            sub_140f20540(v1, ((struct class_1461bf888 *)(local_d0)), ((struct class_14641c458 *)(local_438)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 392)), ((struct class_1461bf888 *)(local_d0)));
            ((struct class_14641c458 *)((struct class_14641c458 *)local_438))->dtor();
            return;
        }
        v29 = v33 ? v29 : v32;
    }
    __trap("bp");
}

void sub_14160eeb0(struct class_1466d89c0 *a1, struct s_14160eeb0_1 *a2)
{
    uint32_t v1, v5, v10, v14;
    uint64_t v2, v3, v4, v7, v12;
    int32_t v6;
    struct s_14160eeb0_32 *v8;
    struct s_14160eeb0_33 *v9;
    float v11;
    struct s_140e23c50_0 *v13;
    uint32_t local_44;
    uint32_t local_40;
    uint8_t local_3c[4];
    uint8_t local_38[16];

    sub_14160f110(a2, ((struct s_1400016d0_33 *)(a1->f0x100_64)), 0);
    if (a1->f0x348_8 == 1) {
        sub_1406294e0(a2, ((struct s_1400016d0_33 *)(a1->f0x100_64)));
        sub_1411b96e0(a2->f0x9c_32, 12, 1);
    }
    if (__builtin_expect(!!((uint8_t)sub_1452654d0(((struct class_1463e5de0 *)(a2->f0x20_64))) != 0), 0)) {
        v1 = *(uint32_u *)&g_14abbef40;
        a1->f0x160_32 = v1;
        a1->f0x170_32 = v1;
        v2 = *(uint64_u *)&g_146df5b88;
        v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        *(uint64_u *)&g_146df5b88 = v3;
        a1->f0x174_32 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v3 & 0x7fff) * 0.33569336f) + 9000;
        v4 = sub_1407b2610(a2->f0x9c_32);
        sub_14160f410((uint32_t)v4, local_38, local_3c, &local_40, ((uint64_t)(&local_44)));
        v5 = local_40;
        v6 = local_44 - v5;
        v7 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_146df5b88 = v7;
        a1->f0x16c_32 = f32_to_i32_trunc((float)v6 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v7 & 0x7fff)) + v5;
    }
    sub_14160f190(a1);
    v8 = (struct s_14160eeb0_32 *)sub_144dd79f0(a2->f0x9c_32);
    if (v8 != NULL) {
        v8->f0x10_8 = v8->f0x10_8 | 4;
        if (0.2f > a1->f0xd8_f32) {
            if ((uint32_t)sub_144dc06c0(v8->f0x1614_32) <= 999) {
                v9 = (struct s_14160eeb0_33 *)v8->f0x11e8_64;
                if (v9 != NULL) {
                    v10 = v9->f0x28ac_32;
                    if (v10 != 5) {
                        if (v10 == 0) goto L_b12;
                    } else {
                        v11 = v9->f0x28a0_f32;
                        if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v11) ^ u128(0x8000000080000000, 0x8000000080000000))), v11)) goto L_b12;
                    }
                    if ((uint8_t)sub_14047f810(v9->f0x2748_32, v9->f0x2760_8, 500) != 0) {
                        v12 = 1;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v12);
                        return;
                    }
                }
            L_b12:
                v13 = (struct s_140e23c50_0 *)sub_144d9f7c0(a2->f0x9c_32);
                if (v13 != NULL) {
                    *(uint64_u *)&local_38[8] = 2;
                    *(uint64_u *)local_38 = 0x3f000000bf800000;
                    sub_140e232d0(v13, 0x9072a713, 4, 0.0, 0, 0, ((uint64_t)(local_38)));
                }
            }
        }
    }
    v14 = (uint32_t)sub_140efbdc0(a1, a2);
    if (__builtin_expect(!!(v14 == 0), 0)) {
        return;
    }
    v12 = v14;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v12);
    return;
}

uint64_t sub_14160f110(struct s_14160f110_0 *a1, struct s_14145a2e0_1 *a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t local_48[16];
    uint8_t local_38[32];

    v1 = sub_14078c390(a1->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        if ((uint8_t)a3 == 0) {
            v1 = sub_14145a2e0(a1, a2);
            if ((uint8_t)v1 == 0) {
                return v1;
            }
        }
        *(ptr_u *)local_38 = local_48;
        *(ptr_u *)&local_38[8] = (void *)sub_143545f50;
        *(ptr_u *)local_48 = a1;
        *(ptr_u *)&local_48[8] = a2;
        *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        v1 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)))));
    }
    return v1;
}

void sub_14160f190(struct class_1466d89c0 *a1)
{
    struct s_14160f190_32 *v1;
    uint64_t v2, v3, v5, v6, v7;
    uint32_t v4;
    float v8;

    v1 = (struct s_14160f190_32 *)a1->f0x10_64;
    if ((uint8_t)sub_1453c37c0(v1->f0x9c_32) != 0) {
        a1->f0x364_32 = 0;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_14160f280(a1, v1) != 0), 0)) {
            v2 = *(uint64_u *)&g_146df5b88;
            v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
            *(uint64_u *)&g_146df5b88 = v3;
            v4 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v3 & 0x7fff) * 0.0045776367f) + 200;
        } else {
            v5 = sub_1452654d0(((struct class_1463e5de0 *)(v1->f0x20_64)));
            v6 = *(uint64_u *)&g_146df5b88;
            v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
            *(uint64_u *)&g_146df5b88 = v7;
            v8 = (float)(int32_t)((uint32_t)v7 & 0x7fff);
            if ((uint8_t)v5 != 0) {
                v4 = f32_to_i32_trunc(v8 * 0.0030517578f) + 650;
            } else {
                v4 = f32_to_i32_trunc(v8 * 0.0077819824f) + 425;
            }
        }
        a1->f0x364_32 = v4;
    }
    a1->f0x368_32 = 0;
    return;
}

int8_t sub_14160f280(struct class_1466d89c0 *a1, struct s_14160f280_1 *a2)
{
    struct s_14160f280_32 *v1;
    uint64_t v2, v4, v6, v10, v12;
    int32_t v3, v5, v9, v11;
    struct s_14160f280_33 *v7;
    struct s_14160f280_34 *v8;

    v1 = (struct s_14160f280_32 *)sub_144da10f0(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = sub_1450a0e20(a2, 0);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return 1;
        }
    } else {
        if (__builtin_expect(!!((v1->f0x3c1_8 & 0x40) != 0), 0)) {
            v3 = v1->f0x3b8_32;
            if (v3 >= 1) {
                v4 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v4 << 2) + 850) << 16 == 0x18e0000) {
                        v2 = v3;
                        return 1;
                    }
                    v4 = v4 + 1;
                } while ((uint64_t)v3 != v4);
            }
        }
        v2 = sub_1450a0e20(a2, 0);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
        if (__builtin_expect(!!((v1->f0x3c2_8 & 4) != 0), 0)) {
            v5 = v1->f0x3b8_32;
            if (v5 >= 1) {
                v6 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v6 << 2) + 850) << 16 == 0x1520000) {
                        v2 = v5;
                        return 1;
                    }
                    v6 = v6 + 1;
                } while ((uint64_t)v5 != v6);
            }
        }
    }
    v7 = (struct s_14160f280_33 *)a1->f0x100_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_14160f280_34 *)sub_144da10f0(v7->f0x9c_32);
    if (v8 == NULL) {
        v2 = sub_1450a0e20(v7, 0);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return 1;
        }
    } else {
        if (__builtin_expect(!!((v8->f0x3c1_8 & 0x40) != 0), 0)) {
            v9 = v8->f0x3b8_32;
            if (v9 >= 1) {
                v10 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v8)) + (v10 << 2) + 850) << 16 == 0x18e0000) {
                        v2 = v9;
                        return 1;
                    }
                    v10 = v10 + 1;
                } while ((uint64_t)v9 != v10);
            }
        }
        v2 = sub_1450a0e20(v7, 0);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
        if ((v8->f0x3c2_8 & 4) == 0) {
            return 0;
        }
        v11 = v8->f0x3b8_32;
        if (v11 < 1) {
            return 0;
        }
        v12 = 0;
        do {
            if ((uint32_t)*(uint16_u *)(((char *)((void *)v8)) + (v12 << 2) + 850) << 16 == 0x1520000) {
                v2 = v11;
                return 1;
            }
            v12 = v12 + 1;
        } while ((uint64_t)v11 != v12);
    }
    return 0;
}

void sub_14160f410(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2;
    uint32_t v3, v4, v5;

    v1 = (void *)a5;
    if (a1 <= 2) {
        v2 = (uint64_t)a1 << 2;
        v3 = *(uint32_u *)(g_1465adb84 + v2);
        v4 = *(uint32_u *)(g_1465adb90 + v2);
        v5 = *(uint32_u *)(g_1465adb9c + v2);
        *(uint32_u *)a2 = *(uint32_u *)(g_1465adb78 + v2);
        *(uint32_u *)a3 = v3;
        *(uint32_u *)a4 = v4;
        *(uint32_u *)v1 = v5;
    }
    return;
}

void sub_14160f460(struct class_1466d89c0 *a1, struct s_14160f460_1 *a2)
{
    uint32_t v1, v7;
    struct s_14160f460_32 *v2;
    struct s_14160f460_33 *v3;
    uint8_t v4;
    void *v5, *v8, *v19;
    uint64_t v6, v10, v11, v16;
    float v9;
    struct s_14047f650_0 *v12;
    uint128_t v13, v20, v21;
    struct s_14160f460_35 *v14;
    struct s_14160f460_36 *v15;
    struct s_14160f460_37 *v17;
    struct s_14160f7f0_0 *v18;
    uint8_t local_70[16];
    uint32_t local_60;
    uint32_t local_5c;
    uint128_t local_58;

    v1 = a2->f0x9c_32;
    v2 = (struct s_14160f460_32 *)sub_144dd79f0(v1);
    v3 = (struct s_14160f460_33 *)sub_144fa1860(v1);
    if (v3 == NULL) {
        v4 = 0;
    } else if ((v3->f0xe40_64 & 0x40000000030) != 0) {
        v4 = 1;
    } else if ((uint8_t)sub_1401e84d0(a2, 1) != 0) {
        v4 = 1;
    } else {
        v4 = 0;
    }
    v5 = (void *)v2->f0x11e8_64;
    if (v5 != NULL) {
        if (__builtin_expect(!!(*(uint8_t *)(((char *)(v5)) + 2170) != 0 || *(uint8_t *)(((char *)(v5)) + 2171) != 0 || *(uint8_t *)(((char *)(v5)) + 2172) != 0 || *(uint8_t *)(((char *)(v5)) + 2168) == 1), 0)) {
            a1->f0x374_32 = *(uint32_u *)&g_14abbef40;
            v4 = 1;
        }
    }
    if (__builtin_expect(!!(a1->f0xd4_f32 > 0.1f && v4 == 0), 1)) {
        v6 = sub_140efbdc0(a1, a2);
        if (__builtin_expect(!!((uint32_t)v6 != 0), 0)) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v6); return;
        }
    }
    sub_140efc540(a1, ((uint64_t)(local_70)), a2);
    v7 = *(uint32_u *)&local_70[12];
    v8 = ((char *)((void *)a1)) + 392;
    if (__builtin_expect(!!(v7 == 5), 1)) {
        v9 = *(float_u *)local_70;
        v10 = !(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v9) ^ u128(0x8000000080000000, 0x8000000080000000))), v9)) ? (uint64_t)local_70 : (uint64_t)&g_14a954e40;
    } else if (v7 == 0) {
        v10 = (uint64_t)&g_14a954e40;
    } else {
        v10 = (uint64_t)local_70;
    }
    sub_140d498f0(v2, ((struct s_14040bfb0_1 *)(v10)), ((struct class_1461bf888 *)(v8)));
    if (v4 == 0) {
        if (__builtin_expect(!!((uint8_t)sub_14160f990(a1->f0xd0_32, ((struct s_1400016d0_33 *)(a1->f0x100_64)), a2) != 0), 0)) {
            v11 = 4;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v11);
            return;
        }
    }
    v12 = (struct s_14047f650_0 *)sub_145418c10(v2, ((struct class_1461bf888 *)(v8)));
    if (__builtin_expect(!!(v12 == NULL), 0)) {
        v13 = 0;
    } else {
        v14 = (struct s_14160f460_35 *)sub_14047f650(v12, 0xffffffff);
        if (v14 == NULL) {
            v13 = 0;
        } else {
            *(uint128_t *)(((char *)((void *)v14)) + 1248) = *(uint128_t *)(((char *)((void *)a1)) + 896);
            sub_140efc540(a1, ((uint64_t)(local_70)), a2);
            v14->f0x5f8_8 = 1;
            v14->f0x5e8_64 = *(uint64_u *)local_70;
            v14->f0x5f0_64 = *(uint64_u *)&local_70[8];
            v13 = *(uint128_t *)(((char *)((void *)v14)) + 1232);
            v15 = (struct s_14160f460_36 *)sub_144fa1860(a2->f0x9c_32);
            if (__builtin_expect(!!(v15 == NULL), 0)) {
                v16 = 0;
            } else {
                v16 = (__clobbered_r8 & 0xffffffffffffff00) | ((v15->f0xe59_8 & 0x10) >> 4);
            }
            v14->f0x504_32 = (uint32_t)sub_14160f880(((struct s_1400016d0_33 *)(a1->f0x100_64)), a1->f0x154_32, v16);
        }
    }
    v17 = (struct s_14160f460_37 *)sub_144da10f0(a2->f0x9c_32);
    if (v17 != NULL) {
        v18 = (struct s_14160f7f0_0 *)sub_144eb7510(((struct class_146628a10 *)(v17->f0x660_64)), 251);
        if (v18 != NULL) {
            v19 = ((char *)((void *)a1)) + 336;
            v20 = v_fsub32x4(v13, *(uint128_u *)v19);
            v21 = v_fmul32x4(v20, v20);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > 0.1f) {
                local_58 = *(uint128_t *)v19;
                sub_1457901b0(v18, &local_58);
            }
            *(uint32_u *)local_70 = 0x3f400000;
            local_5c = 0x3f800000;
            local_60 = 0x40000000;
            sub_14160faa0(a1, a2, &local_60, local_70, ((uint64_t)(&local_5c)));
            sub_14160f820(v18, local_5c);
            sub_14160f7f0(v18, local_60);
            sub_14160f850(v18, *(uint32_u *)local_70);
        }
    }
    if (sub_14160e050(((void *)(a1->f0x10_64)), *(uint32_u *)(a1->f0x100_64 + 156)) != 0) {
        v11 = 7;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v11);
    }
    return;
}

void sub_14160f7f0(struct s_14160f7f0_0 *a1, float a2)
{
    if (__builtin_expect(!!(a1->f0x424_f32 > a2), 0)) {
        a1->f0x6f4_32 = 0;
    }
    a1->f0x424_f32 = a2;
    return;
}

void sub_14160f820(struct s_14160f820_0 *a1, float a2)
{
    if (__builtin_expect(!!(a1->f0x428_f32 > a2), 0)) {
        a1->f0x6f4_32 = 0;
    }
    a1->f0x428_f32 = a2;
    return;
}

void sub_14160f850(struct s_14160f850_0 *a1, float a2)
{
    if (__builtin_expect(!!(a1->f0x42c_f32 > a2), 0)) {
        a1->f0x6f4_32 = 0;
    }
    a1->f0x42c_f32 = a2;
    return;
}

float sub_14160f880(struct s_14160f880_0 *a1, float a2, uint8_t a3)
{
    float v1;
    uint128_t v2, v6, v7;
    uint32_t v3;
    struct s_14160f880_32 *v4;
    struct s_14160f880_33 *v5;

    v1 = f32_min_x86(1.5f, as_f32(as_u32(a2) ^ 0x80000000)) + 1.5f;
    if (a1 == NULL) {
        v2 = 0;
    } else {
        v3 = a1->f0x9c_32;
        v4 = (struct s_14160f880_32 *)sub_144dd79f0(v3);
        if (v4 == NULL) {
            v2 = 0;
        } else {
            v5 = (struct s_14160f880_33 *)v4->f0x11e8_64;
            if (v5 == NULL) {
                v2 = 0;
            } else {
                v2 = insert128(0x3fc00000, as_u32(f32_max_x86(v1, v5->f0x2880_f32 + -0.75f + v5->f0x2890_f32)), 0, 32);
            }
        }
        if ((uint8_t)sub_144f47580(v3, 1, 0) != 0) {
            return as_f32((uint32_t)insert128(v2, as_u32(f32_min_x86(as_f32((uint32_t)v2), v1)), 0, 32));
        }
        if ((uint8_t)sub_144f474e0(v3, 1) != 0) {
            return as_f32((uint32_t)insert128(v2, as_u32(f32_min_x86(as_f32((uint32_t)v2), v1)), 0, 32));
        }
    }
    if (a3 != 0) {
        v6 = 0x40733333;
    } else {
        v6 = 0x404ccccd;
    }
    v7 = insert128(v6, as_u32(f32_max_x86(as_f32((uint32_t)v6) - a2, v1)), 0, 32);
    if (__builtin_expect(!!(((uint8_t)((uint32_t)v_fcmp_olt32x4(0, v2) & (uint32_t)v_fcmp_olt32x4(v2, v7)) & 1) != 0), 0)) {
        return as_f32((uint32_t)v2);
    }
    return as_f32((uint32_t)v7);
}

int8_t sub_14160f990(uint32_t a1, struct s_14160f990_1 *a2, struct s_14160f990_2 *a3)
{
    struct s_14160f990_33 *v1;
    uint128_t v2, v3, v4, v5, v6;
    uint64_t v7;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a3->f0x20_64 + 612)) == 0) {
        return 0;
    }
    v1 = (struct s_14160f990_33 *)sub_145238d70(a2->f0x9c_32);
    if (v1 == NULL || v1->f0x58_32 == -1 || v1->f0x5c_32 == 0xffff || (int8_t)v1->f0x74_8 >= 0) {
        v2 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        local_68 = v2;
        sub_144dc3790(&local_68, &local_48);
        local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_78, &local_58);
        v3 = v_fsub32x4(local_48, local_58);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > *(float_u *)(g_1461846c0 + ((uint64_t)((a1 & 0x1fc0000) == 0x100000) << 2))), 0)) {
            v6 = *(uint128_t *)(((char *)((void *)a3)) + 80);
            local_98 = v2;
            local_88 = v6;
            v7 = sub_140f00e90(&local_88, &local_98);
            return (uint8_t)v7 ^ 1;
        }
    }
    return 0;
}

void sub_14160faa0(struct class_1466d89c0 *a1, struct s_140f00250_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    struct s_14160faa0_33 *v2;
    float v3, v4, v8, v9, v10;
    uint128_t v5, v6, v7;
    uint32_t local_38;
    uint8_t local_34[4];

    v1 = (void *)a5;
    v2 = (struct s_14160faa0_33 *)sub_144da10f0(*(uint32_u *)(a1->f0x100_64 + 156));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if (sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 361) != 0) {
            sub_140f00250(((struct s_140efbdc0_0 *)(a1)), a2, ((uint64_t)(local_34)), ((uint64_t)(&local_38)));
            v3 = f32_max_x86(0.75f, as_f32(local_38) + -1.0f);
            *(float_u *)a3 = v3;
            *(float_u *)v1 = v3;
            v4 = *(float_u *)a3 * 0.5f;
            *(float_u *)a4 = v4;
            return;
        }
    }
    v5 = *(uint128_t *)(((char *)((void *)a1)) + 336);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    v10 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v8) & as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8)) * 0.25f;
    *(float_u *)a3 = v10;
    *(float_u *)v1 = v10;
    v4 = f32_min_x86(0.75f, *(float_u *)a3 * 0.35f);
    *(float_u *)a4 = v4;
    return;
}

void sub_14160fbd0(struct class_1466d89c0 *a1, struct s_14160fbd0_1 *a2)
{
    struct s_14160fbd0_32 *v1;
    struct s_14160fbd0_34 *v2;
    struct s_1405bc390_1 *v3;
    struct s_1405bc390_0 *v4;
    struct s_14160fbd0_35 *v5;
    float v6, v8;
    struct s_14160fbd0_33 *v7, *v43;
    struct s_14160fbd0_38 *v9;
    struct s_1414cbb70_2 *v10;
    bool v11, v20, v34;
    uint64_t v12, v16, v17, v18, v19, v22, v30, v31, v32, v33, v36, v46;
    uint32_t v13, v21, v35, v42;
    struct class_14641c4c0 *v14;
    struct s_14160fbd0_41 *v15;
    void *v23, *v24, *v26, *v37, *v38, *v40;
    struct s_1450caf90_0 *v25;
    struct s_14160fbd0_39 *v27;
    struct class_14641c4c0 *v28;
    struct s_14160fbd0_40 *v29;
    struct s_1450caf90_0 *v39;
    struct s_1452e2b10_0 *v41;
    struct s_14160fbd0_42 *v44;
    struct s_14160fbd0_43 *v45;
    uint8_t local_768[16];
    uint8_t local_758[756];
    uint8_t local_3f8[144];
    uint64_t local_368;
    uint8_t local_2f8[688];

    v1 = (struct s_14160fbd0_32 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 != NULL) {
        v1->f0x11_8 = v1->f0x11_8 | 4;
        v2 = (struct s_14160fbd0_34 *)sub_144dd79f0(*(uint32_u *)(a1->f0x100_64 + 156));
        if (v2 == NULL) {
            return;
        }
        v3 = (struct s_1405bc390_1 *)v2->f0x13b0_64;
        if (v3 == NULL) {
            return;
        }
        v4 = (struct s_1405bc390_0 *)sub_1414cc750(v1);
        if (v4 == NULL) {
            return;
        }
        v5 = (struct s_14160fbd0_35 *)a2->f0x20_64;
        if ((uint8_t)sub_144ead9e0(v5->f0x264_32) != 0) {
            v6 = 0.0f;
        } else {
            v7 = (struct s_14160fbd0_33 *)a1->f0x100_64;
            v8 = *(float_u *)(sub_144e63cf0(((struct class_1463e5de0 *)(v7->f0x20_64)), v7->f0x9c_32) + 40);
            v6 = *(float_u *)(sub_144e63cf0(v5, a2->f0x9c_32) + 40) - v8;
        }
        sub_1405bc390(v4, v3, 0, 0xffffffff, v6);
        v9 = (struct s_14160fbd0_38 *)sub_140a69640(v1);
        v10 = (struct s_1414cbb70_2 *)v1->f0x13b0_64;
        sub_140efc6c0(a1, ((struct s_14045dc30_0 *)(local_768)), a2);
        v11 = v9 == NULL;
        if (!v11) {
            sub_140a6a910(v9);
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_758))->ctor_5();
            sub_1414cbb70(v9, ((struct class_1461bf888 *)(local_758)), v10, ((struct s_1409027d0_1 *)(local_768)), 0, 0, 0);
            v12 = v9->f0x28e0_64;
            v9->f0x28e0_64 = v12 | 3;
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0) {
                v9->f0x28e0_64 = v12 | 0x2000003;
                v9->f0x2af8_32 = 0x3f90a3d7;
            }
            v9->f0x276e_8 = v1->f0x441_8 ^ 1;
        }
        ((struct class_1466dfa90 *)((struct class_1466dfa90 *)&local_368))->ctor_2(((struct s_140007b80_0 *)(local_768)));
        v13 = a1->f0x180_32;
        if (v13 != 0x8451f94f) {
            sub_1405c23b0(((struct s_1405c23b0_0 *)(&local_368)), v13);
            sub_140a8fc00(v1, ((struct s_140401e00_32 *)(local_2f8)), a1->f0x180_32);
            if (v11) {
                ((struct class_14641c458 *)((struct class_14641c458 *)local_758))->ctor_3();
                v14 = ((struct class_14641c4c0 *)(*(ptr_u *)&local_758[72]));
                if (__builtin_expect(!!(v14 != NULL), 0)) {
                    v14->vt->vf0(v14, 1);
                    *(uint64_u *)&local_758[72] = 0;
                }
                if (*(uint32_u *)&local_758[752] != 29) {
                    *(uint32_u *)&local_758[752] = 29;
                }
                v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
                v16 = v15->f0x20_64;
                for (;;) {
                    if ((uint32_t)v16 == 0xfffffe) break;
                    v17 = (uint64_t)(uint32_t)v16 << 2;
                    v18 = (*(uint32_u *)(v15->f0x28_64 + v17) & 0xffffff) | (v16 & 0xffffffff00000000);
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
                        ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v24))->ctor(((struct s_140f21460_2 *)(&local_368)));
                        *(ptr_u *)v24 = (void *)&g_1466dfa90;
                        v25 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2f8[680]));
                        v26 = ((char *)(v24)) + 792;
                        *(ptr_u *)v26 = v25;
                        if (v25 != NULL) {
                            *(uint16_u *)(((char *)(v24)) + 784) = (uint16_t)sub_1450caf90(v25, v26);
                        }
                        if (*(uint64_u *)&local_758[72] != (uint64_t)v24) {
                            *(ptr_u *)&local_758[72] = v24;
                            *(uint8_t *)&local_758[80] = 0;
                        }
                        sub_140f20540(v1, ((struct class_1461bf888 *)(local_3f8)), ((struct class_14641c458 *)(local_758)));
                        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 392)), ((struct class_1461bf888 *)(local_3f8)));
                        goto L_b45;
                    }
                    v16 = v20 ? v16 : v19;
                }
                __trap("bp");
            }
            v27 = (struct s_14160fbd0_39 *)sub_1453a7e30(v1, 0);
            sub_1414c9f30(v9, v27->f0x90_32, v27->f0x94_32);
        }
        ((struct class_14641c458 *)((struct class_14641c458 *)local_758))->ctor_3();
        v28 = ((struct class_14641c4c0 *)(*(ptr_u *)&local_758[72]));
        if (__builtin_expect(!!(v28 != NULL), 0)) {
            v28->vt->vf0(v28, 1);
            *(uint64_u *)&local_758[72] = 0;
        }
        if (*(uint32_u *)&local_758[752] != 29) {
            *(uint32_u *)&local_758[752] = 29;
        }
        v29 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
        v30 = v29->f0x20_64;
        for (;;) {
            if ((uint32_t)v30 == 0xfffffe) break;
            v31 = (uint64_t)(uint32_t)v30 << 2;
            v32 = (*(uint32_u *)(v29->f0x28_64 + v31) & 0xffffff) | (v30 & 0xffffffff00000000);
            v33 = atomic_cas64((uint64_t)&v29->f0x20_64, v30, v32);
            v34 = v30 == v33;
            if (v30 == v33) {
                v35 = atomic_add32((uint64_t)&v29->f0x10_32, 1);
                v36 = v29->f0x28_64 + v31;
                *(uint32_u *)v36 = *(uint32_u *)v36 | v29->f0x30_32;
                v37 = (void *)v29->f0x0_64;
                if (v37 == NULL) break;
                v38 = ((char *)(v37)) + v29->f0x8_32 * (uint32_t)v30;
                if (v29->f0x18_64 != 0) {
                    sub_14004c030(v29, v38);
                }
                ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v38))->ctor(((struct s_140f21460_2 *)(&local_368)));
                *(ptr_u *)v38 = (void *)&g_1466dfa90;
                v39 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2f8[680]));
                v40 = ((char *)(v38)) + 792;
                *(ptr_u *)v40 = v39;
                if (v39 != NULL) {
                    *(uint16_u *)(((char *)(v38)) + 784) = (uint16_t)sub_1450caf90(v39, v40);
                }
                if (*(uint64_u *)&local_758[72] != (uint64_t)v38) {
                    *(ptr_u *)&local_758[72] = v38;
                    *(uint8_t *)&local_758[80] = 0;
                }
                sub_140f20540(v1, ((struct class_1461bf888 *)(local_3f8)), ((struct class_14641c458 *)(local_758)));
                sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 392)), ((struct class_1461bf888 *)(local_3f8)));
                if (v11) goto L_b45;
                if ((uint8_t)sub_1452654d0(((struct class_1463e5de0 *)(a2->f0x20_64))) == 0) goto L_b45;
                v9->f0x28e2_8 = v9->f0x28e2_8 | 4;
                goto L_b45;
            }
            v30 = v34 ? v30 : v33;
        }
        __trap("bp");
    L_b45:
        ((struct class_14641c458 *)((struct class_14641c458 *)local_758))->dtor();
        local_368 = (uint64_t)&g_1466dfa90;
        v41 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2f8[680]));
        if (v41 != NULL) {
            sub_1452e2b10(v41, *(uint16_u *)&local_2f8[672]);
        }
    }
    v42 = (int32_t)a1->f0xd0_32 >> 25;
    if (__builtin_expect(!!(v42 > 6 || !(((uint32_t)88 >> (v42 & 0x1f)) & 1)), 0)) {
        v43 = (struct s_14160fbd0_33 *)a1->f0x100_64;
    } else {
        v43 = (struct s_14160fbd0_33 *)a1->f0x100_64;
        v44 = (struct s_14160fbd0_42 *)sub_144dd79f0(v43->f0x9c_32);
        if (v44 != NULL) {
            v44->f0x10_8 = v44->f0x10_8 | 0x20;
        }
    }
    v45 = (struct s_14160fbd0_43 *)sub_144da10f0(v43->f0x9c_32);
    if (v45 == NULL) {
        v46 = 0;
    } else {
        v46 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(sub_144f3ea40(((struct class_146628a10 *)(v45->f0x650_64)), 361) != 0);
    }
    a1->f0x370_32 = (uint32_t)sub_14090eed0(a1->f0x361_8, v46);
    return;
}

void sub_141610140(struct class_1466d89c0 *a1, struct s_141610140_1 *a2)
{
    uint32_t v1, v27;
    struct s_141610140_32 *v2;
    uint8_t v3;
    struct s_141610140_33 *v4;
    void *v5;
    uint128_t v6, v7, v13, v14, v15, v21, v23, v24;
    bool v8;
    float v9, v12, v16, v17, v18, v19, v20, v22;
    struct s_141610140_34 *v10;
    struct s_141610140_37 *v11;
    uint64_t v25, v26;
    uint32_t local_26c;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[20];
    uint8_t local_1f8[224];
    uint8_t local_118[144];

    v1 = a2->f0x9c_32;
    v2 = (struct s_141610140_32 *)sub_144dd79f0(v1);
    if (v2 != NULL) {
        v3 = a1->f0x34a_8;
        v4 = (struct s_141610140_33 *)v2->f0x11e8_64;
        v5 = ((char *)((void *)a1)) + 392;
        if (__builtin_expect(!!((uint8_t)sub_1407fb410(v2, ((struct class_1461bf888 *)(v5))) != 0), 0)) {
            a1->f0x34a_8 = 1;
            if ((uint8_t)sub_140efd330(a1, a2, &local_268, &local_26c) == 0) goto L_b27;
            if ((uint8_t)sub_1401ef030(a2->f0x9c_32, 0, 0) != 0) {
                local_258 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_258, &local_228);
                v6 = v_fsub32x4(local_268, local_228);
                v7 = v_fmul32x4(v6, v6);
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 2.4025f) {
                    a1->f0xc4_8 = a1->f0xc4_8 | 1;
                    return;
                }
            }
        } else {
            v8 = v4 == NULL;
            if (!v8) {
                ((struct class_1461bf888 *)((struct class_1461bf888 *)local_218))->ctor_5();
                if ((uint8_t)sub_145156580(v4->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v4->f0x2760_8, *(uint32_u *)&local_1f8[32], *(uint32_u *)&local_1f8[56]) != 0) {
                    if (v4->f0x276b_8 != 1) {
                        if (__builtin_expect(!!((uint8_t)sub_1401ef030(v1, 0, 0) == 0), 1)) {
                            if (v4->f0x2766_8 == 1 && v4->f0x2765_8 == 1) {
                                a1->f0xc4_8 = a1->f0xc4_8 | 1;
                                return;
                            }
                            if (a1->f0xd4_f32 > 7.5f) {
                                a1->f0xc4_8 = a1->f0xc4_8 | 1;
                                return;
                            }
                        }
                    }
                }
            }
            if ((uint8_t)sub_140efd330(a1, a2, &local_268, &local_26c) == 0) goto L_b27;
            v9 = *(float_u *)&g_14a94ff10;
            v10 = (struct s_141610140_34 *)sub_1450b03f0(a2->f0x9c_32);
            if (__builtin_expect(!!(v10 != NULL), 0)) {
                v11 = (struct s_141610140_37 *)v10->f0x20_64;
                v12 = v11->f0x44_f32 - v11->f0x34_f32;
                local_248 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_248, local_218);
                v13 = v_fsub32x4(*(uint128_t *)local_218, local_268);
                v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
                v17 = as_f32(rsqrtss(as_u32(v16)));
                if (v12 + 0.5f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v16) & as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16))) {
                    sub_140f204e0(v2);
                }
                v18 = v12 + v9;
            } else {
                v18 = v9;
            }
            sub_140efc540(a1, ((uint64_t)(local_218)), a2);
            sub_140d498f0(v2, ((struct s_14040bfb0_1 *)(local_218)), ((struct class_1461bf888 *)(v5)));
            if (!v8) {
                if (v4->f0x2810_f32 > v18) {
                    if (__builtin_expect(!!((uint8_t)sub_1401ef030(*(uint32_u *)(a1->f0x100_64 + 156), 0, 0) == 0), 0)) {
                        local_238 = local_268;
                        sub_1405bd470(v2, &local_238, 0, ((struct class_1461bf888 *)(v5)));
                    }
                }
            }
            v19 = as_f32(local_26c);
            v20 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v19), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v21 = fmodf(v20 + v19, 6.2831855f);
            v22 = as_f32((uint32_t)v21) - v20;
            *(ptr_u *)local_218 = (void *)&g_1466e16e8;
            v23 = v_select32x4(insert128(v21, (uint32_t)-(int32_t)(v22 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v21, as_u32(v22), 0, 32));
            v24 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v19 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v19), (uint128_t)as_u32(v19), v23), v23);
            sub_14087ac50(((struct class_1464029b0 *)(local_1f8)));
            *(ptr_u *)local_218 = (void *)&g_1466e16d8;
            *(uint8_t *)&local_1f8[176] = 0;
            *(uint32_u *)&local_1f8[180] = 0x3f800000;
            *(uint8_t *)&local_1f8[192] = 0;
            *(uint64_u *)&local_1f8[208] = 0x3f3333333ecccccd;
            *(uint64_u *)&local_1f8[216] = 0x4234000041a00000;
            *(uint32_u *)&local_218[16] = 0x471c4000;
            sub_1411f2c10(((struct class_1464029b0 *)(local_1f8)));
            v25 = *(uint64_u *)&g_14a955128;
            *(uint8_t *)&local_1f8[112] = 0;
            *(uint64_u *)&local_1f8[136] = v25;
            *(uint64_u *)&local_1f8[120] = 0;
            *(uint32_u *)&local_1f8[160] = 0xbf800000;
            *(uint32_u *)&local_1f8[152] = 0;
            *(uint8_t *)&local_1f8[176] = 0;
            *(uint8_t *)&local_1f8[192] = 0;
            sub_14087ac80(((struct class_1466e16d8 *)(local_218)), 1);
            sub_1411f2b40(((struct class_1466e16d8 *)(local_218)), v24);
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_118))->ctor_5();
            sub_1405bd7f0(v2, ((struct s_140003340_34 *)(local_218)), ((struct class_1461bf888 *)(local_118)));
        }
        if (__builtin_expect(!!(a1->f0x34a_8 == 1 && v3 == 0), 0)) {
            sub_1457901e0(a1, ((struct s_140bc5950_0 *)(((char *)((void *)v2)) + 560)));
        }
    }
    if (a1->f0x349_8 == 1) {
        sub_1414c85d0(a2);
    }
    if (__builtin_expect(!!((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0), 0)) {
        sub_1418a2ca0(((struct class_1462e6510 *)(a2)), 1);
    }
    if (__builtin_expect(!!(sub_14160e050(((void *)(a1->f0x10_64)), *(uint32_u *)(a1->f0x100_64 + 156)) != 0), 1)) {
        v26 = 7;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v26);
    }
    return;
L_b27:
    v27 = (uint32_t)sub_140efbdc0(a1, a2);
    if (v27 == 0 || v27 == (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25)) {
        v26 = 6;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v26);
        return;
    }
    v26 = v27;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v26);
    return;
}

int32_t sub_141610650(struct class_1466d89c0 *a1, struct s_141610650_1 *a2)
{
    struct s_141610650_32 *v1;
    struct s_141610650_33 *v2;
    struct s_141610650_34 *v3;
    int32_t v4, v6, v7, v8;
    uint32_t v5, v16;
    struct class_14641c4c0 *v9;
    struct s_141610650_35 *v10;
    uint64_t v11, v12, v13, v14, v17;
    bool v15;
    void *v18, *v19, *v21, *v22;
    struct s_1450caf90_0 *v20;
    struct s_1452e2b10_0 *v23;
    uint128_t v24, v25, v26, v27, v28;
    struct s_1450cb0e0_0 *v29;
    struct s_1450cb0e0_0 *v30;
    uint8_t local_7f8[16];
    uint128_t local_7e8;
    uint128_t local_7d8;
    uint128_t local_7c8;
    uint128_t local_7b8;
    uint128_t local_7a8;
    uint8_t local_798[144];
    uint8_t local_708[766];
    uint8_t local_3f8[8];
    uint64_t local_3f0;
    uint8_t local_3c8[756];

    v1 = (struct s_141610650_32 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 1;
    }
    v2 = (struct s_141610650_33 *)sub_140a69640(v1);
    if (v2 == NULL) {
        return 1;
    }
    sub_140efc6c0(a1, ((struct s_14045dc30_0 *)(local_7f8)), a2);
    v3 = (struct s_141610650_34 *)v1->f0x13b0_64;
    if (v3 != NULL) {
        v4 = v3->f0x14_32;
        if (v4 >= 2) {
            v5 = (int16_t)v2->f0x28f8_16;
            v6 = v4 - 1;
            v7 = v5 + 1;
            v8 = v7 < v6 ? v7 : v6;
            local_7c8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_7c8, &local_7a8);
            local_7d8 = local_7a8;
            if ((uint32_t)sub_1454400d0(v3, &local_7d8, v5, (uint32_t)v8, 0) != -1) {
                ((struct class_1466dfa90 *)((struct class_1466dfa90 *)local_708))->ctor_2(((struct s_140007b80_0 *)(local_7f8)));
                *(uint32_u *)&local_708[756] = 0x3c23d70a;
                ((struct class_14641c458 *)((struct class_14641c458 *)local_3c8))->ctor_3();
                v9 = ((struct class_14641c4c0 *)(*(ptr_u *)&local_3c8[72]));
                if (v9 != NULL) {
                    v9->vt->vf0(v9, 1);
                    *(uint64_u *)&local_3c8[72] = 0;
                }
                if (*(uint32_u *)&local_3c8[752] != 29) {
                    *(uint32_u *)&local_3c8[752] = 29;
                }
                v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
                v11 = v10->f0x20_64;
                for (;;) {
                    if ((uint32_t)v11 == 0xfffffe) break;
                    v12 = (uint64_t)(uint32_t)v11 << 2;
                    v13 = (*(uint32_u *)(v10->f0x28_64 + v12) & 0xffffff) | (v11 & 0xffffffff00000000);
                    v14 = atomic_cas64((uint64_t)&v10->f0x20_64, v11, v13);
                    v15 = v11 == v14;
                    if (v11 == v14) {
                        v16 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
                        v17 = v10->f0x28_64 + v12;
                        *(uint32_u *)v17 = *(uint32_u *)v17 | v10->f0x30_32;
                        v18 = (void *)v10->f0x0_64;
                        if (v18 == NULL) break;
                        v19 = ((char *)(v18)) + v10->f0x8_32 * (uint32_t)v11;
                        if (v10->f0x18_64 != 0) {
                            sub_14004c030(v10, v19);
                        }
                        ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v19))->ctor(((struct s_140f21460_2 *)(local_708)));
                        *(ptr_u *)v19 = (void *)&g_1466dfa90;
                        v20 = (struct s_1450caf90_0 *)local_3f0;
                        v21 = ((char *)(v19)) + 792;
                        *(ptr_u *)v21 = v20;
                        if (v20 != NULL) {
                            *(uint16_u *)(((char *)(v19)) + 784) = (uint16_t)sub_1450caf90(v20, v21);
                        }
                        if (*(uint64_u *)&local_3c8[72] != (uint64_t)v19) {
                            *(ptr_u *)&local_3c8[72] = v19;
                            *(uint8_t *)&local_3c8[80] = 0;
                        }
                        sub_140f20540(v1, ((struct class_1461bf888 *)(local_798)), ((struct class_14641c458 *)(local_3c8)));
                        v22 = ((char *)((void *)a1)) + 392;
                        sub_140f20b70(((struct class_1461bf888 *)(v22)), ((struct class_1461bf888 *)(local_798)));
                        sub_140a6a910(v2);
                        sub_1414cbb70(v2, ((struct class_1461bf888 *)(v22)), v3, ((struct s_1409027d0_1 *)(local_7f8)), 0, 0, 0);
                        v2->f0x28e0_8 = v2->f0x28e0_8 | 1;
                        v2->f0x276e_8 = 1;
                        ((struct class_14641c458 *)((struct class_14641c458 *)local_3c8))->dtor();
                        *(ptr_u *)local_708 = (void *)&g_1466dfa90;
                        v23 = (struct s_1452e2b10_0 *)local_3f0;
                        if (v23 != NULL) {
                            sub_1452e2b10(v23, *(uint16_u *)local_3f8);
                        }
                        return 0;
                    }
                    v11 = v15 ? v11 : v14;
                }
                __trap("bp");
            }
        }
    }
    v24 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = rsqrtps(v27);
    local_7e8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_7e8, local_3c8);
    local_7b8 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v_fmul32x4(v24, u128(0x3eb333333eb33333, 0x3eb333333eb33333)), *(uint128_u *)local_3c8);
    ((struct class_1466e5460 *)((struct class_1466e5460 *)local_708))->ctor(((struct s_140007b80_0 *)(local_7f8)), &local_7b8);
    *(uint8_t *)&local_708[765] = 0;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3c8))->ctor_9(((struct s_1411f3b50_1 *)(local_708)));
    sub_140f20540(v1, ((struct class_1461bf888 *)(local_798)), ((struct class_14641c458 *)(local_3c8)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 392)), ((struct class_1461bf888 *)(local_798)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3c8))->dtor();
    *(ptr_u *)local_708 = (void *)&g_1466e5460;
    v29 = (struct s_1450cb0e0_0 *)local_3f0;
    if (v29 != NULL) {
        sub_1450cb0e0(v29, &local_3f0);
    }
    local_3f0 = 0;
    v30 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_3f8));
    if (v30 != NULL) {
        sub_1450cb0e0(v30, local_3f8);
    }
    return 0;
}

struct class_14641c458 *class_14641c458::ctor_9(struct s_1411f3b50_1 *a2)
{
    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_14641c458_vtbl *)((void *)&g_14641c458));
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 65) = 0;
    this->f0x30_64 = (uint64_t)&g_1463545f8;
    memset(((char *)((void *)this)) + 96, 0, 616);
    this->f0x88_32 = 4;
    *(uint128_u *)(((char *)((void *)this)) + 688) = 0;
    this->f0x2c0_16 = 0;
    this->f0x58_64 = (uint64_t)&g_14641cca0;
    *(uint128_u *)(((char *)((void *)this)) + 712) = 0;
    this->f0x2d8_32 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 736) = 0;
    this->f0x2f0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 760) = 0;
    this->f0x308_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 784) = 0;
    this->f0x320_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 808) = 0;
    this->f0x338_32 = 0;
    this->f0x350_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 832) = 0;
    this->sub_140e8e160();
    this->sub_1411f3b50(a2);
    return this;
}

void sub_141610b80(struct class_1466d89c0 *a1, struct s_141610b80_1 *a2)
{
    struct s_14529f360_0 *v1;
    float v2, v3, v5;
    uint128_t v4, v6, v7;
    uint64_t v8;
    v256_t v9, v10, v11;
    uint32_t v12;
    struct s_141610b80_32 *v13;
    struct s_141610b80_33 *v14;
    uint16_t v15;
    struct s_1450cb0e0_0 *v16;
    struct s_1450cb0e0_0 *v17;
    uint32_t local_a1c;
    uint128_t local_a18;
    uint128_t local_a08;
    uint8_t local_9f8[516];
    uint8_t local_7e8[340];
    uint64_t local_648;
    uint8_t local_640[35];
    uint8_t local_568[20];
    uint8_t local_548[224];
    uint8_t local_468[144];
    uint8_t local_3d8[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 == NULL) {
        a1->f0x349_16 = 0;
        return;
    }
    sub_141610f70(((struct s_140bc5950_0 *)(((char *)((void *)v1)) + 560)), 1);
    if ((uint8_t)sub_140efd330(a1, a2, &local_a18, &local_a1c) == 0) {
        a1->f0x349_16 = 0;
        return;
    }
    local_a08 = local_a18;
    sub_140efc6c0(a1, ((struct s_14045dc30_0 *)(local_3d8)), a2);
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_9f8))->ctor(((struct s_140007b80_0 *)(local_3d8)), &local_a08);
    v2 = as_f32(local_a1c);
    v3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v4 = fmodf(v3 + v2, 6.2831855f);
    v5 = as_f32((uint32_t)v4) - v3;
    *(ptr_u *)local_568 = (void *)&g_1466e16e8;
    v6 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v5 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v4, as_u32(v5), 0, 32));
    v7 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v2), (uint128_t)as_u32(v2), v6), v6);
    sub_14087ac50(((struct class_1464029b0 *)(local_548)));
    *(ptr_u *)local_568 = (void *)&g_1466e16d8;
    *(uint8_t *)&local_548[176] = 0;
    *(uint32_u *)&local_548[180] = 0x3f800000;
    *(uint8_t *)&local_548[192] = 0;
    *(uint64_u *)&local_548[208] = 0x3f3333333ecccccd;
    *(uint64_u *)&local_548[216] = 0x4234000041a00000;
    *(uint32_u *)&local_568[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_548)));
    v8 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_548[112] = 0;
    *(uint64_u *)&local_548[136] = v8;
    *(uint64_u *)&local_548[120] = 0;
    *(uint32_u *)&local_548[160] = 0xbf800000;
    *(uint32_u *)&local_548[152] = 0;
    *(uint8_t *)&local_548[176] = 0;
    *(uint8_t *)&local_548[192] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_568)), 1);
    sub_1411f2b40(((struct class_1466e16d8 *)(local_568)), v7);
    *(uint8_t *)&local_548[176] = 1;
    *(uint32_u *)&local_548[180] = 0x3f000000;
    *(uint32_u *)&local_9f8[512] = *(uint32_u *)&local_568[16];
    sub_140792d60(((struct class_1464029b0 *)(local_7e8)), ((struct s_140792d60_1 *)(local_548)));
    v9 = *(v256_u *)&local_548[132];
    v10 = *(v256_u *)&local_548[176];
    v11 = *(v256_u *)&local_548[192];
    *(v256_u *)&local_7e8[112] = *(v256_u *)&local_548[112];
    *(v256_u *)&local_7e8[132] = v9;
    *(v256_u *)&local_7e8[192] = v11;
    *(v256_u *)&local_7e8[176] = v10;
    *(uint64_u *)&local_640[24] = (*(uint64_u *)&local_640[24] & 0xfeffffffffffdfff) | 0x2000;
    *(uint8_t *)&local_640[34] = *(uint8_t *)&local_640[34] | 4;
    *(uint32_u *)&local_7e8[336] = 0x40400000;
    v12 = a1->f0x180_32;
    if (v12 != 0x8451f94f) {
        sub_1405c23b0(((struct s_1405c23b0_0 *)(local_9f8)), v12);
    }
    v13 = (struct s_141610b80_32 *)sub_1450b03f0(a2->f0x9c_32);
    if (__builtin_expect(!!(v13 != NULL), 0)) {
        v14 = (struct s_141610b80_33 *)v13->f0x20_64;
        *(float_u *)&local_7e8[228] = v14->f0x44_f32 - v14->f0x34_f32;
        *(uint64_u *)&local_640[24] = *(uint64_u *)&local_640[24] | 0x4020000000000;
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3d8))->ctor(((struct s_1403f7a80_1 *)(local_9f8)));
    sub_140f20540(v1, ((struct class_1461bf888 *)(local_468)), ((struct class_14641c458 *)(local_3d8)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 392)), ((struct class_1461bf888 *)(local_468)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3d8))->dtor();
    *(ptr_u *)local_9f8 = (void *)&g_1466e1680;
    v15 = *(uint16_u *)&local_640[18];
    if (__builtin_expect(!!(v15 != 0), 0)) {
        sub_140155e40(((void *)(*(uint64_u *)&local_640[8])), v15);
    }
    v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_640));
    if (__builtin_expect(!!(v16 != NULL), 0)) {
        sub_1450cb0e0(v16, local_640);
    }
    *(uint64_u *)local_640 = 0;
    v17 = (struct s_1450cb0e0_0 *)local_648;
    if (__builtin_expect(!!(v17 != NULL), 0)) {
        sub_1450cb0e0(v17, &local_648);
    }
    a1->f0x349_16 = 0;
    return;
}

void sub_141610f70(struct s_141610f70_0 *a1, uint8_t a2)
{
    struct s_140ce6de0_0 *v1;
    struct s_141610f70_32 *v2;
    uint32_t v3, v4;

    v1 = (struct s_140ce6de0_0 *)sub_1414c8c40(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141610f70_32 *)sub_1414c8c30(a1->f0x104_32, a1->f0x124_32, v1);
    if (v2 != NULL) {
        if (a2 == 0) {
            v3 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
        } else {
            v4 = atomic_add32((uint64_t)&v2->f0xc_32, 1);
        }
    }
    return;
}

void sub_141610fc0(struct class_1466d89c0 *a1)
{
    struct s_141610fc0_32 *v1;
    struct s_14529f360_0 *v2;
    struct s_141610fc0_33 *v3, *v4, *v5, *v7;
    int64_t v6, v14, v15, v16, v17, v19, v20, v23, v24, v27, v28, v29, v30, v33;
    struct s_141610fc0_34 *v8;
    struct s_141610fc0_35 *v9;
    uint8_t v10;
    uint128_t v11, v18;
    struct s_141610fc0_36 *v12;
    struct s_141610fc0_37 *v13;
    uint32_t v21, v22, v32;
    struct class_1466e0030 *v25;
    struct s_141610fc0_38 *v26;
    bool v31;
    void *v34, *v35;
    uint16_t v36;
    struct s_1450cb0e0_0 *v37;
    struct s_1450cb0e0_0 *v38;
    uint8_t local_aa0[4];
    uint8_t local_a9c[4];
    uint8_t local_a98[21];
    uint8_t local_a80[85];
    uint8_t local_a28[868];
    uint64_t local_678;
    uint8_t local_670[61];
    uint8_t local_630[248];
    uint8_t local_534[4];
    uint8_t local_530[4];
    uint8_t local_52c[253];
    uint8_t local_428[756];
    uint8_t local_c8[144];

    v1 = (struct s_141610fc0_32 *)a1->f0x10_64;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141610fc0_33 *)a1->f0x100_64;
    v4 = (struct s_141610fc0_33 *)sub_1453c37e0(v3->f0x9c_32);
    v5 = v4 != NULL ? v4 : v3;
    v6 = sub_140f00810(v1);
    sub_140efc6c0(a1, ((struct s_14045dc30_0 *)(local_428)), v1);
    ((struct class_1466e0030 *)((struct class_1466e0030 *)local_a28))->ctor(((struct s_140007b80_0 *)(local_428)), v5);
    *(uint128_t *)&local_630[216] = *(uint128_t *)(((char *)((void *)a1)) + 336);
    sub_140f00250(((struct s_140efbdc0_0 *)(a1)), v1, ((uint64_t)(local_a9c)), ((uint64_t)(local_aa0)));
    sub_14160faa0(a1, v1, local_534, local_52c, ((uint64_t)(local_530)));
    *(uint16_u *)&local_52c[42] = 257;
    *(uint32_u *)&local_a28[864] = 0x40400000;
    *(uint8_t *)&local_52c[195] = 1;
    *(uint8_t *)&local_52c[71] = (uint8_t)v6 ^ 1;
    *(uint8_t *)&local_52c[72] = 0;
    *(uint8_t *)&local_52c[62] = v6;
    v7 = (struct s_141610fc0_33 *)a1->f0x100_64;
    v8 = (struct s_141610fc0_34 *)sub_144da10f0(v7->f0x9c_32);
    if (v8 != NULL) {
        if (__builtin_expect(!!(sub_144f3ea40(((struct class_146628a10 *)(v8->f0x650_64)), 361) != 0), 0)) {
            *(uint8_t *)&local_52c[62] = 1;
        }
    }
    v9 = (struct s_141610fc0_35 *)sub_144fa1860(v1->f0x9c_32);
    if (v9 == NULL) {
        v10 = 0;
    } else {
        v10 = (v9->f0xe59_8 & 0x10) >> 4;
    }
    *(uint32_u *)&local_52c[8] = (uint32_t)sub_14160f880(v7, a1->f0x154_32, v10);
    sub_140efc540(a1, ((uint64_t)(local_428)), v1);
    v11 = *(uint128_u *)local_428;
    *(uint8_t *)&local_52c[252] = 1;
    *(uint128_u *)&local_52c[236] = v11;
    *(uint128_t *)&local_630[232] = *(uint128_t *)(((char *)((void *)a1)) + 896);
    *(uint8_t *)&local_a28[765] = v6;
    *(uint8_t *)&local_a28[764] = 1;
    *(uint8_t *)&local_52c[46] = 1;
    *(uint64_u *)&local_670[24] = (*(uint64_u *)&local_670[24] & 0xfeffffffffffdfff) | 0x2000;
    v12 = (struct s_141610fc0_36 *)sub_144dd79f0(*(uint32_u *)(a1->f0x100_64 + 156));
    if (v10 == 0 && v12 != NULL) {
        v13 = (struct s_141610fc0_37 *)v12->f0x11e8_64;
        if (v13 != NULL) {
            sub_145072400(((struct s_1400ff690_0 *)(local_a98)), ((struct s_1404e9720_34 *)(((char *)((void *)v13)) + 8880)));
            *(uint128_t *)&local_a80[40] = *(uint128_t *)(((char *)((void *)v13)) + 8944);
            v14 = v13->f0x2300_64;
            *(uint64_u *)&local_a80[56] = v14;
            v15 = v13->f0x2308_64;
            *(uint64_u *)&local_a80[64] = v15;
            v16 = v13->f0x2310_64;
            *(uint64_u *)&local_a80[77] = v13->f0x2315_64;
            *(uint64_u *)&local_a80[72] = v16;
            v17 = *(uint64_u *)&local_a98[13];
            *(uint128_t *)&local_670[40] = *(uint128_t *)local_a98;
            *(uint64_u *)&local_670[53] = v17;
            sub_1453c60b0(((struct s_1400028d0_0 *)(local_630)), ((struct s_1400028d0_0 *)(local_a80)));
            v18 = *(uint128_t *)&local_a80[40];
            v19 = *(uint64_u *)&local_a80[77];
            *(uint64_u *)&local_630[24] = *(uint64_u *)&local_a80[24];
            v20 = *(uint64_u *)&local_a80[72];
            *(uint128_t *)&local_630[40] = v18;
            *(uint128_t *)&local_630[56] = v_shuffle64x2((uint128_t)v14, (uint128_t)v15, 0, 2);
            *(uint64_u *)&local_630[72] = v20;
            *(uint64_u *)&local_630[77] = v19;
        }
    }
    v21 = a1->f0x184_32;
    if (__builtin_expect(!!(v21 == 0x8451f94f), 0)) {
        v22 = a1->f0x180_32;
        if (v22 != 0x8451f94f) {
            v23 = v22;
            sub_1405c23b0(((struct s_1405c23b0_0 *)(local_a28)), v23);
        }
    } else {
        v24 = v21;
        sub_1405c23b0(((struct s_1405c23b0_0 *)(local_a28)), v24);
    }
    *(uint8_t *)&local_52c[76] = 1;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_428))->ctor_3();
    v25 = ((struct class_1466e0030 *)(*(ptr_u *)&local_428[72]));
    if (__builtin_expect(!!(v25 != NULL), 0)) {
        v25->vt->vf0(v25, 1);
        *(uint64_u *)&local_428[72] = 0;
    }
    if (*(uint32_u *)&local_428[752] != 11) {
        *(uint32_u *)&local_428[752] = 11;
    }
    v26 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v27 = v26->f0x20_64;
    for (;;) {
        if ((uint32_t)v27 == 0xfffffe) break;
        v28 = (uint64_t)(uint32_t)v27 << 2;
        v29 = (*(uint32_u *)(v26->f0x28_64 + v28) & 0xffffff) | (v27 & 0xffffffff00000000);
        v30 = atomic_cas64((uint64_t)&v26->f0x20_64, v27, v29);
        v31 = v27 == v30;
        if (__builtin_expect(!!(v27 == v30), 0)) {
            v32 = atomic_add32((uint64_t)&v26->f0x10_32, 1);
            v33 = v26->f0x28_64 + v28;
            *(uint32_u *)v33 = *(uint32_u *)v33 | v26->f0x30_32;
            v34 = (void *)v26->f0x0_64;
            if (v34 == NULL) break;
            v35 = ((char *)(v34)) + v26->f0x8_32 * (uint32_t)v27;
            if (v26->f0x18_64 != 0) {
                sub_14004c030(v26, v35);
            }
            ((struct class_1466e0030 *)((struct class_1466e0030 *)v35))->ctor_2(((struct s_140f21460_2 *)(local_a28)));
            if (*(uint64_u *)&local_428[72] != (uint64_t)v35) {
                *(ptr_u *)&local_428[72] = v35;
                *(uint8_t *)&local_428[80] = 0;
            }
            sub_140f20540(v2, ((struct class_1461bf888 *)(local_c8)), ((struct class_14641c458 *)(local_428)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 392)), ((struct class_1461bf888 *)(local_c8)));
            ((struct class_14641c458 *)((struct class_14641c458 *)local_428))->dtor();
            *(ptr_u *)local_a28 = (void *)&g_1466e1680;
            v36 = *(uint16_u *)&local_670[18];
            if (__builtin_expect(!!(v36 != 0), 0)) {
                sub_140155e40(((void *)(*(uint64_u *)&local_670[8])), v36);
            }
            v37 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_670));
            if (__builtin_expect(!!(v37 != NULL), 0)) {
                sub_1450cb0e0(v37, local_670);
            }
            *(uint64_u *)local_670 = 0;
            v38 = (struct s_1450cb0e0_0 *)local_678;
            if (v38 != NULL) {
                sub_1450cb0e0(v38, &local_678);
            }
            return;
        }
        v27 = v31 ? v27 : v30;
    }
    __trap("bp");
}
