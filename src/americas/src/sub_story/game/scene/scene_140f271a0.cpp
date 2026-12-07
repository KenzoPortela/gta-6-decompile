#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140055d70.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140091630.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/audio/audio_140219d90.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_140291880.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ef30.h"
#include "americas/src/sub_story/game/system/system_140518660.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_14053a420.h"
#include "americas/src/sub_story/game/peds/peds_140545f80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405ce140.h"
#include "americas/src/sub_story/game/scene/scene_140639000.h"
#include "americas/src/sub_story/game/script/script_14068adf0.h"
#include "americas/src/sub_story/game/script/script_14068bf70.h"
#include "americas/src/sub_story/game/task/ai_1407d20b0.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_1409515e0.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/audio/audio_140a31da0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87f10.h"
#include "americas/src/sub_story/game/scene/scene_140b9a460.h"
#include "americas/src/sub_story/game/script/script_140e12350.h"
#include "americas/src/sub_story/game/system/system_140e87d20.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/audio/audio_1417a90e0.h"
#include "americas/src/sub_story/game/scene/scene_141f70eb0.h"
#include "americas/src/sub_story/game/scene/scene_141fbf470.h"
#include "americas/src/sub_story/game/scene/scene_141fbf720.h"
#include "americas/src/sub_story/game/scene/scene_141fd5f80.h"
#include "americas/src/sub_story/game/audio/SPOKEN.h"
#include "americas/src/sub_story/game/audio/audio_142a99240.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144dece10.h"
#include "americas/src/sub_story/game/audio/audio_144e529a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52aa0.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/peds/peds_144ed7230.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47530.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_144fb9a80.h"
#include "americas/src/sub_story/game/scene/scene_1450068b0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/network/network_145086440.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/script/script_1451730d0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/audio/audio_145212d60.h"
#include "americas/src/sub_story/game/audio/audio_145213c60.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/renderer/renderer_145216f80.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3020.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/peds/peds_145316360.h"
#include "americas/src/sub_story/game/peds/peds_145316380.h"
#include "americas/src/sub_story/game/peds/peds_1453163a0.h"
#include "americas/src/sub_story/game/peds/peds_1453163e0.h"
#include "americas/src/sub_story/game/physics/physics_1453f6280.h"
#include "americas/src/sub_story/game/scene/scene_14544bea0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_140f271a0(struct s_140f271a0_0 *a1)
{
    struct s_140f271a0_32 *v1;
    int32_t v2, v3;
    struct s_140f274e0_0 *v4;
    uint8_t local_88[108];

    sub_140f272c0(((struct s_14050f120_0 *)(a1->f0x1a8_64)), a1);
    v1 = (struct s_140f271a0_32 *)a1->f0x1a8_64;
    v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 7))(v1, a1);
    if (__builtin_expect(!!(v2 - 75 > 4), 0)) {
        return v2;
    }
    *(uint64_u *)&local_88[32] = 0xc2c80000;
    *(uint8_t *)&local_88[40] = 0;
    *(uint64_u *)&local_88[64] = 0xc2c80000;
    *(uint8_t *)&local_88[72] = 0;
    *(uint128_t *)&local_88[80] = 0;
    *(uint32_u *)&local_88[96] = 0;
    *(uint64_u *)&local_88[100] = 0x3f800000;
    *(uint128_t *)local_88 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140f27530(a1, ((struct s_140f27530_1 *)(local_88))) == 0), 0)) {
        v3 = 11;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_140f27450(a1) == 0), 1)) {
            sub_140f27740(a1, ((struct s_140f27740_1 *)(local_88)));
            sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_147bc8d00)));
            v4 = (struct s_140f274e0_0 *)a1->f0x1c8_64;
            if ((uint8_t)sub_140f274e0(v4, ((uint64_t)(local_88)), sub_140f27350(a1->f0xa0_32), a1) != 0) {
                sub_140e12400(a1);
                if (__builtin_expect(!!(a1->f0x214_32 != 6), 0)) {
                    v3 = 79;
                    sub_140522430(((struct s_1400716e0_0 *)(&g_147bc8d00)));
                    return v3;
                }
            }
            v3 = 10;
            sub_140522430(((struct s_1400716e0_0 *)(&g_147bc8d00)));
            return v3;
        }
        v3 = 75;
    }
    return v3;
}

void sub_140f272c0(struct s_140f297d0_0 *a1, struct s_140f272c0_1 *a2)
{
    uint32_t v1;
    struct s_140f272c0_32 *v2, *v3;

    v1 = a2->f0x1f4_32;
    if (v1 != 1) {
        if (v1 == 2) {
            sub_140f297d0(a1, a2); return;
        }
        return;
    }
    if (*(int32_u *)&g_14aaf3038 > 0) {
        v2 = (struct s_140f272c0_32 *)a2->f0x1c8_64;
        if (v2 != NULL) {
            v3 = (struct s_140f272c0_32 *)a2->f0x1c8_64;
            v2->f0xa8d_8 = v2->f0xa8d_8 & 0xbf;
            if (v3 != NULL) {
                v3->f0xa8d_8 = v3->f0xa8d_8 & 0x7f;
            }
        }
    }
    return;
}

uint64_t class_14631e190::vf7(struct s_140f278a0_1 *a2)
{
    uint8_t local_90[128];

    sub_140f278a0(((struct s_1407d20d0_0 *)(local_90)), a2);
    return this->vt->vf3(this, local_90);
}

uint64_t sub_140f27350(uint32_t a1)
{
    struct s_140f27350_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149eddc80));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) <= 0x1ffff) {
        v4 = v1->f0x30_32;
        if ((v3 & v4) == v4) {
            v5 = (void *)v1->f0x0_64;
            if (v5 != NULL) {
                return sub_140f273a0(((struct s_140f273a0_0 *)(((char *)(v5)) + v2 * v1->f0x8_32)));
            }
        }
    }
    return 0;
}

uint64_t sub_140f273a0(struct s_140f273a0_0 *a1)
{
    struct s_140f273c0_0 *v1;

    v1 = (struct s_140f273c0_0 *)a1->f0x50_64;
    if (v1 != NULL) {
        return sub_140f273c0(v1, a1);
    }
    return 0;
}

uint64_t sub_140f273c0(struct s_140f273c0_0 *a1, void *a2)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2, v7;
    struct s_140f273c0_32 *v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bc1488)));
    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_149eddc80));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v1 ^ v5) > 0x1ffff) {
            v2 = 0;
        } else {
            v6 = v3->f0x30_32;
            if ((v5 & v6) != v6) {
                v2 = 0;
            } else {
                v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
            }
        }
    }
    if (v2 != (uint64_t)a2) {
        v7 = 0;
    } else {
        v7 = a1->f0x10_64;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc1488)));
    return v7;
}

int32_t sub_140f27450(struct s_140f27450_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint64_t local_20;

    sub_140347fd0(&local_20, ((struct s_1400716e0_0 *)(&g_147bc8d00)));
    v1 = (void *)a1->f0x1c8_64;
    v2 = VCALL(v1, 20)(v1);
    sub_1402c59f0(((struct s_140007c20_0 *)(local_20)));
    return v2;
}

int8_t class_14631efb0::vf20()
{
    uint8_t v1;
    struct s_140f274a0_32 *v2;

    if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 456))) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_140f274a0_32 *)sub_145216f80(this);
        v1 = v2->f0x126_16 == 0xffff;
    }
    return v1;
}

uint64_t sub_140f274e0(struct s_140f274e0_0 *a1, uint64_t a2, uint64_t a3, struct s_140f274e0_3 *a4)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1->f0x1c0_64 == 0), 0)) {
        v1 = 0;
    } else {
        v1 = VCALL(a1, 32)(a1);
        if (__builtin_expect(!!((uint8_t)v1 != 0 && a4->f0x1f4_32 == 2), 0)) {
            a1->f0xa8e_8 = a1->f0xa8e_8 | 0x20;
        }
        a1->f0xa8d_8 = a1->f0xa8d_8 | 1;
    }
    return v1;
}

int32_t sub_140f27530(struct s_140f27530_0 *a1, struct s_140f27530_1 *a2)
{
    uint64_t v1;
    void *v2;

    v1 = sub_140f27b20(a1);
    if ((uint8_t)v1 != 0) {
        *(uint128_t *)a2 = *(uint128_t *)a1;
        a2->f0x64_32 = *(uint32_u *)(g_14631e140 + ((int64_t)(int32_t)a1->f0x200_32 << 2));
    }
    v2 = (void *)a1->f0x1c8_64;
    a2->f0x6a_8 = ((uint8_t (*)(FD_ANYARGS))VCALL(v2, 23))(v2, 0);
    a2->f0x69_8 = (uint8_t)sub_14053a920((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x2ae_8);
    a2->f0x68_8 = (uint8_t)sub_140f275b0(a1);
    a2->f0x6b_8 = (uint8_t)sub_140f27600(a1);
    return v1;
}

int8_t sub_140f275b0(struct s_140f275b0_0 *a1)
{
    uint8_t v1;
    struct s_140f275b0_32 *v2;
    uint64_t v3;

    if ((a1->f0x2ae_8 & 0x20) != 0) {
        v1 = 1;
    } else {
        v2 = (struct s_140f275b0_32 *)sub_145213c60(a1);
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v1 = (a1->f0x2ae_8 & 0x20) >> 5;
        } else if ((v2->f0xbb4_32 & 0xfffffffe) == 2) {
            v3 = sub_144e6bf20();
            v1 = (uint8_t)v3 ^ 1;
        } else {
            v1 = 0;
        }
    }
    return v1;
}

int32_t sub_140f27600(struct s_140f27600_0 *a1)
{
    void *v1;
    struct s_140f27600_32 *v2;

    v1 = (void *)a1->f0x1c8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 23))(v1, 0)   != 0 || (int32_t)a1->f0x200_32 > 1) {
        return 0;
    }
    v2 = (struct s_140f27600_32 *)sub_145213c60(a1);
    if (v2 != NULL) {
        return (uint32_t)(v2->f0xbb4_32 == 0);
    }
    return 0;
}

uint64_t class_14631e190::vf3(struct s_140150220_38 *a2)
{
    uint32_t v1, v3;
    struct s_140f27660_33 *v2;
    uint64_t v4;

    if (*(uint32_u *)&g_14abbef44 - this->f0x90_32 <= 1) {
        if (__builtin_expect(!!(a2->f0x78_8 == 0), 1)) {
            v1 = *(uint32_u *)(sub_145213ad0(((struct s_1400016d0_33 *)(this->f0x40_64))) + 156);
            v2 = (struct s_140f27660_33 *)sub_140a31fe0(v1);
            if (v2 == NULL || (v2->f0x10_8 & 4) == 0) {
                return 15;
            }
        }
    }
    v3 = *(uint32_u *)&g_14aa31a7c;
    v4 = this->vt->vf26(this, a2);
    if ((uint32_t)(v4 - 75) > 4) {
        return v4;
    }
    v4 = this->sub_142a902e0(((struct s_142a902e0_1 *)(a2)));
    if ((uint32_t)(v4 - 75) > 4) {
        return v4;
    }
    v4 = sub_142a903c0(((struct s_142a903c0_0 *)(a2)), v3);
    if ((uint32_t)(v4 - 75) > 4) {
        return v4;
    }
    v4 = sub_142a90500(this, ((struct s_142a90500_1 *)(a2)));
    if ((uint32_t)(v4 - 75) > 4) {
        return v4;
    }
    v4 = sub_142a907e0(this, ((struct s_140082520_32 *)(a2)));
    if ((uint32_t)(v4 - 75) > 4) {
        return v4;
    }
    v4 = (uint8_t)sub_141fd5f80(((struct s_140064f50_34 *)(a2))) != 0 ? (uint32_t)76 : 58;
    return v4;
}

void sub_140f27740(struct s_140f27740_0 *a1, struct s_140f27740_1 *a2)
{
    struct s_140f27740_32 *v1, *v8;
    struct s_140f27740_33 *v2;
    uint8_t v3;
    uint64_t v4;
    uint32_t v5;
    void *v6, *v7;

    v1 = (struct s_140f27740_32 *)a1->f0x1a8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140f27740_33 *)a1->f0x1c8_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0;
    } else {
        v3 = (v2->f0xa8e_8 & 0x40) >> 6;
    }
    v4 = (int32_t)v1->f0x7c_32;
    v5 = a1->f0x204_32;
    if (__builtin_expect(!!(v5 != 1), 0)) {
        if (v5 == 2) {
            if (v3 == 0) {
                v6 = (void *)&g_147bc8a30;
                goto L_b20;
            }
            v7 = (void *)&g_147bc8b90;
        } else {
            if (v5 != 3) {
                if (v3 != 0) goto L_b7;
                goto L_b21;
            }
            if (v3 == 0) {
                v6 = (void *)&g_147bc8ad0;
                goto L_b20;
            }
            v7 = (void *)&g_147bc8bb8;
        }
    } else {
        if (__builtin_expect(!!(v3 == 0), 0)) {
            v6 = (void *)&g_147bc8a80;
            goto L_b20;
        }
        v7 = (void *)&g_147bc8ba4;
    }
    a2->f0x50_32 = *(uint32_u *)(((char *)(v7)) + ((int64_t)(int32_t)a1->f0x200_32 << 2));
    a2->f0x54_32 = *(uint32_u *)(((char *)(v7)) + (v4 << 2));
L_b7:
    if (a2->f0x6a_8 != 0) {
        return;
    L_b20:
        a2->f0x50_32 = *(uint32_u *)(((char *)(v6)) + (int64_t)(int32_t)a1->f0x1fc_32 * 20 + ((int64_t)(int32_t)a1->f0x200_32 << 2));
        a2->f0x54_32 = *(uint32_u *)(((char *)(v6)) + (int64_t)(int32_t)a1->f0x1fc_32 * 20 + (v4 << 2));
    L_b21:
        if (a1->f0x1fc_32 == 3) {
            return;
        }
    }
    v8 = (struct s_140f27740_32 *)a1->f0x1a8_64;
    a2->f0x58_32 = (uint32_t)sub_140f27860(v8->f0x7c_32, v8->f0x80_32, a1->f0x200_32);
    return;
}

float sub_140f27860(int32_t a1, uint32_t a2, int32_t a3)
{
    uint32_t v1, v2;

    if (__builtin_expect(!!(a1 > a3), 0)) {
        v1 = *(uint32_u *)&g_14aa31a7c - a2;
        if (v1 > 9999) {
            v2 = 0;
        } else {
            v2 = as_u32(f32_fma((float)(int64_t)(uint64_t)v1, -0.0001f, 1.0f));
        }
    } else {
        v2 = 0;
    }
    return as_f32(v2);
}

struct s_140f278a0_0 *sub_140f278a0(struct s_140f278a0_0 *a1, struct s_140f278a0_1 *a2)
{
    struct s_140f278a0_35 *v1, *v3, *v11, *v13, *v15, *v19;
    uint64_t v2, v4, v6, v7;
    uint32_t v5, v9, v10, v12, v14, v17;
    struct s_140f278a0_36 *v8;
    bool v16;
    uint8_t v18, v20;
    uint32_t local_20;
    uint8_t local_1c[4];

    sub_1407d20b0(a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x14_8 = 0;
    }
    a1->f0x18_64 = (uint64_t)a2;
    a1->f0x5c_64 = 0;
    *(uint128_u *)a1 = *(uint128_u *)(((char *)((void *)a2)) + 32);
    a1->f0x10_32 = a2->f0x30_32;
    a1->f0x14_8 = a2->f0x1e4_8;
    v1 = (struct s_140f278a0_35 *)a2->f0x1c8_64;
    if (!(v1 == NULL)) {
        VCALL(v1, 22)(v1, &local_20);
        v2 = local_20;
    } else {
        local_20 = 0xffffffff;
        v2 = 0xffffffff;
    }
    a1->f0x40_64 = ((uint64_t)(sub_145086440(v2, local_1c, 239)));
    *(uint128_u *)(((char *)((void *)a1)) + 32) = *(uint128_u *)(((char *)((void *)a2)) + 440);
    v3 = (struct s_140f278a0_35 *)a2->f0x1c8_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = VCALL(v3, 24)(v3);
    }
    a1->f0x30_64 = v4;
    v5 = a2->f0x19c_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 == 0x1ffff) {
        v7 = 0;
    } else {
        v8 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) {
            v7 = 0;
        } else {
            v9 = v8->f0x30_32;
            v10 = *(uint32_u *)(v8->f0x28_64 + (v6 << 2));
            v7 = (((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v8->f0x8_32 * (uint32_t)v6 + v8->f0x0_64 : 0;
        }
    }
    a1->f0x38_64 = v7;
    a1->f0x48_32 = a2->f0x1fc_32;
    v11 = (struct s_140f278a0_35 *)a2->f0x1c8_64;
    if (v11 == NULL) {
        a1->f0x4c_32 = 7;
        a1->f0x50_32 = a2->f0x1f4_32;
        v12 = 0;
    } else {
        a1->f0x4c_32 = v11->f0xa24_32;
        a1->f0x50_32 = a2->f0x1f4_32;
        v12 = v11->f0xa30_32;
    }
    a1->f0x5c_32 = v12;
    v13 = (struct s_140f278a0_35 *)a2->f0x1c8_64;
    if (v13 == NULL) {
        v14 = 0;
    } else {
        v14 = v13->f0xa3c_32;
    }
    a1->f0x60_32 = v14;
    v15 = (struct s_140f278a0_35 *)a2->f0x1c8_64;
    v16 = v15 == NULL;
    if (v16) {
        v17 = 0xffffffff;
    } else {
        v17 = v15->f0xa40_32;
    }
    a1->f0x64_32 = v17;
    a1->f0x6c_32 = a2->f0x264_32;
    a1->f0x70_32 = a2->f0x26c_32;
    a1->f0x68_32 = a2->f0x244_32;
    a1->f0x74_8 = a2->f0x2ad_8 & 1;
    if (v16) {
        v18 = 0;
    } else {
        v18 = (v15->f0xa8e_8 >> 1) & 1;
    }
    a1->f0x75_8 = v18;
    a1->f0x76_8 = (uint8_t)sub_141fbf470(((struct s_1403222f0_0 *)(a2)));
    a1->f0x54_64 = a2->f0x21c_64;
    v19 = (struct s_140f278a0_35 *)a2->f0x1c8_64;
    if (v19 == NULL) {
        v20 = 0;
    } else {
        v20 = (v19->f0xa8e_8 >> 6) & 1;
    }
    a1->f0x77_8 = v20;
    a1->f0x78_8 = 1;
    a1->f0x79_8 = (a2->f0x2b1_8 >> 3) & 1;
    a1->f0x7a_8 = (a2->f0x118_64 != 0) & (a2->f0x127_8 != 128);
    return a1;
}

uint64_t sub_140f27b20(struct s_140f27b20_0 *a1)
{
    uint32_t v1, v4, v5, v13, v17;
    uint64_t v2, v14, v16;
    struct s_140f27b20_32 *v3;
    void *v6, *v7, *v19, *v20, *v21, *v22;
    struct s_140f27b20_33 *v8;
    uint128_t v9, v10, v12, v15;
    struct s_140f27b20_34 *v11;
    uint8_t v18;
    uint8_t local_38[16];
    uint128_t local_28;

    v1 = a1->f0x1a4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 1)) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v7 = ((char *)((void *)a1)) + 16;
                        v8 = ((struct s_1400016d0_33 *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32));
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v7)) & 7) != 0) {
                            *(uint128_t *)a1 = *(uint128_t *)v7;
                            goto L_b13;
                        }
                        v9 = *(uint128_t *)(((char *)((void *)v8)) + 112);
                        v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
                        goto L_b13;
                    }
                }
            }
        }
    }
    v11 = ((struct s_140f27b20_34 *)(((char *)((void *)a1)) + 16));
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v11)) & 7) != 0) {
        v12 = *(uint128_t *)v11;
        goto L_b21;
    }
    *(uint128_t *)a1 = 0;
    v11 = (struct s_140f27b20_34 *)a1->f0x1a8_64;
    if (v11 != NULL) {
        v8 = (struct s_140f27b20_33 *)v11->f0x40_64;
        if (v8 == NULL) goto L_b22;
    L_b13:
        v13 = v8->f0x30_32;
        if (!(((uint32_t)28 >> (v13 & 0x1f)) & 1)) {
            v11 = (struct s_140f27b20_34 *)(uint64_t)v13;
            goto L_b22;
        }
        v11 = (struct s_140f27b20_34 *)sub_1452ccf50(v8);
        if (v11 != NULL && (v11->f0x320_8 & 1) != 0) {
            v14 = v11->f0xc_64;
            v15 = v11->f0x8_32;
            *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(insert128(v15, v14, 64, 64), (uint128_t)v14, 0, 2, 5, 7), v15, 0, 1, 2, 4);
            goto L_b22;
        }
        if (v8->f0x30_8 != 3) {
            local_28 = *(uint128_t *)(((char *)((void *)v8)) + 112);
            sub_144dc3790(&local_28, local_38);
            v16 = (uint64_t)local_38;
        } else {
            v11 = (struct s_140f27b20_34 *)sub_145225c60(((void *)(sub_144fa1020(v8->f0x9c_32))), local_38, 0);
            v16 = (uint64_t)local_38;
        }
        v12 = *(uint128_t *)v16;
    L_b21:
        *(uint128_t *)a1 = v12;
    }
L_b22:
    if ((int32_t)a1->f0x214_32 < 5) {
        return ((uint64_t)v11 & 0xffffffffffffff00) | 1;
    }
    v17 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a1));
    v18 = ~(uint8_t)v17;
    if ((v18 & 7) != 0) {
        return ((((uint64_t)v17 & 0xffffffffffffff00) | v18) & 0xffffffffffffff00) | 1;
    }
    v19 = (void *)a1->f0x1c8_64;
    v11 = (struct s_140f27b20_34 *)VCALL(v19, 23)(v19, 0);
    if ((uint8_t)(uint64_t)v11 != 0) {
        return ((uint64_t)v11 & 0xffffffffffffff00) | 1;
    }
    v20 = (void *)a1->f0x1c8_64;
    v11 = (struct s_140f27b20_34 *)VCALL(v20, 23)(v20, 3);
    if ((uint8_t)(uint64_t)v11 == 0) {
        v11 = (struct s_140f27b20_34 *)VCALL(v20, 23)(v20, 5);
        if ((uint8_t)(uint64_t)v11 == 0) {
            v21 = (void *)a1->f0x1c8_64;
            v11 = (struct s_140f27b20_34 *)VCALL(v21, 23)(v21, 2);
            if ((uint8_t)(uint64_t)v11 == 0) {
                v22 = (void *)a1->f0x1c8_64;
                return VCALL(v22, 23)(v22, 6);
            }
        }
    }
    return ((uint64_t)v11 & 0xffffffffffffff00) | 1;
}

int32_t class_14631efb0::vf32(struct s_140f27d50_1 *a2, struct class_1465f4550 *a3, uint64_t a4)
{
    void *v1, *v13, *v29;
    uint64_t v2, v7, v8, v20, v21, v23;
    uint32_t v3, v6, v9, v10, v12, v26;
    struct s_1408404b0_0 *v4;
    struct s_1451fcd90_0 *v5;
    struct s_140f27d50_34 *v11;
    struct s_140f27d50_35 *v14;
    struct s_140f27d50_36 *v15;
    struct s_140f27d50_37 *v16;
    struct s_140f27d50_38 *v17;
    struct s_140f27d50_39 *v18;
    struct s_140f27d50_40 *v19;
    struct s_140f289b0_1 *v22;
    struct s_140f27d50_46 *v24;
    float v25;
    uint16_t v27;
    uint128_t v28;
    uint8_t local_1528[16];
    uint8_t local_1516[254];
    uint8_t local_1418[48];
    uint8_t local_13e8[48];
    uint8_t local_13b8[732];
    uint8_t local_106e[30];
    uint8_t local_1048[4104];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_1418)), 0xf0a244ef, ((uint64_t)(local_1048)), 4096);
    v1 = ((char *)((void *)this)) + 456;
    v2 = sub_144da31b0(((struct s_140837590_37 *)(v1)));
    if (a3 == NULL || v2 == 0 || this->f0x1c0_64 == 0) {
        v3 = 0;
        sub_144e529a0(((struct s_1400ca9a0_35 *)(local_1418)));
        return v3;
    }
    if (*(uint16_u *)(sub_145216f80(this) + 294) == 0xffff) {
        v3 = 0;
    } else {
        v4 = (struct s_1408404b0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
        if ((uint32_t)sub_1408404b0(v4, a3, 0, this->f0xa1c_32) != 1) {
            v3 = 0;
            sub_144e529a0(((struct s_1400ca9a0_35 *)(local_1418)));
            return v3;
        }
        *(uint64_u *)&local_1528[8] = a4;
        v5 = (struct s_1451fcd90_0 *)this->f0x1f0_64;
        v6 = (uint32_t)sub_1451fcdb0(v5);
        if (__builtin_expect(!!(v6 == 0), 0)) {
            *(uint64_u *)local_1528 = 0xffffffffffffffff;
        } else if (v5 == NULL) {
            *(uint64_u *)local_1528 = 0xffffffffffffffff;
        } else {
            v7 = 0;
            v8 = v6 - 1;
            do {
                v9 = (uint32_t)(v7 + v8) >> 1;
                v10 = (uint32_t)sub_1451fcd90(v5, v9);
                if (v10 < 0x75e4276d) {
                    v7 = v9 + 1;
                } else {
                    if (v10 == 0x75e4276d) {
                        sub_145213f90(((struct s_140196350_32 *)(local_1528)), v5, this->f0x1fc_32, v9);
                        goto L_b15;
                    }
                    v8 = v9 - 1;
                }
            } while ((int32_t)v7 <= (int32_t)v8);
            *(uint64_u *)local_1528 = 0xffffffffffffffff;
        }
    L_b15:
        v11 = (struct s_140f27d50_34 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
        v12 = *(uint32_u *)&g_14ab73a8c;
        v13 = *(ptr_u *)&g_14ab73aa0;
        sub_140f290f0(((void *)(v11->f0xd4_16 * v12 + *(uint64_u *)(((char *)(v13)) + (uint64_t)v11->f0x7e_8 * 0x8ad0 + 0x8ac0))), (uint16_t)this->f0xa6c_32);
        v14 = (struct s_140f27d50_35 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
        sub_144e63040(((void *)(v14->f0xd4_16 * v12 + *(uint64_u *)(((char *)(v13)) + (uint64_t)v14->f0x7e_8 * 0x8ad0 + 0x8ac0))), -100.0f);
        v15 = (struct s_140f27d50_36 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
        sub_140e8a420(((void *)(v15->f0xd4_16 * v12 + *(uint64_u *)(((char *)(v13)) + (uint64_t)v15->f0x7e_8 * 0x8ad0 + 0x8ac0))), 0.0);
        v16 = (struct s_140f27d50_37 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
        sub_145316360(((struct s_140bb6770_0 *)(v16->f0xd4_16 * v12 + *(uint64_u *)(((char *)(v13)) + (uint64_t)v16->f0x7e_8 * 0x8ad0 + 0x8ac0))), a2->f0x68_8 ^ 1);
        v17 = (struct s_140f27d50_38 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
        sub_145316380(((struct s_140bb6770_0 *)(v17->f0xd4_16 * v12 + *(uint64_u *)(((char *)(v13)) + (uint64_t)v17->f0x7e_8 * 0x8ad0 + 0x8ac0))), a2->f0x69_8 ^ 1);
        v18 = (struct s_140f27d50_39 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
        *(uint32_u *)(*(uint64_u *)(((char *)(v13)) + (uint64_t)v18->f0x7e_8 * 0x8ad0 + 0x8ac0) + v18->f0xd4_16 * v12 + 1524) = a2->f0x64_32;
        v19 = (struct s_140f27d50_40 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
        sub_1453163a0(((struct s_1453163a0_0 *)(v19->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v19->f0x7e_8 * 0x8ad0 + 0x8ac0))), a2->f0x6b_8);
        *(uint8_t *)local_1516 = 255;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v20 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v21 = *(uint64_u *)v20;
        if (v21 == 0) {
            *(uint16_u *)&local_1516[1] = 0;
        }
        v22 = ((struct s_1403222f0_0 *)(*(ptr_u *)&local_1528[8]));
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v21 = *(uint64_u *)v20;
        }
        if (v21 == 0) {
            *(uint32_u *)&local_1516[10] = 0;
            *(uint64_u *)&local_1516[3] = 0;
        }
        *(uint64_u *)&local_1516[14] = 0xaaaaaaaaaaaaaaaa;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v21 = *(uint64_u *)v20;
        }
        if (v21 == 0) {
            *(uint32_u *)&local_1516[22] = 0;
        }
        *(uint32_u *)&local_1516[34] = 0;
        *(uint64_u *)&local_1516[26] = 0;
        *(uint16_u *)&local_1516[38] = 0xffff;
        *(uint128_u *)&local_1516[40] = 0;
        *(uint32_u *)&local_1516[56] = 0xffffffff;
        *(uint16_u *)&local_1516[60] = 100;
        *(uint32_u *)&local_1516[62] = 0;
        *(uint16_u *)&local_1516[66] = 0x5dc0;
        *(uint32_u *)&local_1516[75] = 0;
        *(uint64_u *)&local_1516[68] = 0;
        *(uint16_u *)&local_1516[79] = 100;
        *(uint8_t *)&local_1516[81] = 0;
        *(uint64_u *)&local_1516[82] = 0xffffffff0096001e;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v21 = *(uint64_u *)v20;
        }
        if (v21 == 0) {
            *(uint8_t *)&local_1516[90] = 0;
        }
        *(v256_u *)&local_1516[179] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1516[155] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1516[123] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1516[91] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1516[211] = 0x64006400640064;
        *(uint8_t *)&local_1516[219] = 0;
        *(uint16_u *)&local_1516[220] = 71;
        *(uint8_t *)&local_1516[222] = 0;
        *(uint64_u *)&local_1516[223] = 0x4700015dc00047;
        *(uint64_u *)&local_1516[231] = 0x4700015dc0;
        *(uint64_u *)&local_1516[239] = 0xffffffff00640064;
        v23 = *(uint64_u *)local_1528;
        *(uint16_u *)&local_1516[247] = 100;
        *(uint8_t *)&local_1516[249] = 0;
        *(uint32_u *)&local_1516[250] = 0;
        *(uint32_u *)&local_1516[10] = 0xffffffff;
        *(uint64_u *)&local_1516[3] = 0xffffffffffffffff;
        *(uint16_u *)&local_1516[1] = 4095;
        v24 = (struct s_140f27d50_46 *)sub_1450068b0(v23);
        if (v24 == NULL || v24->f0x0_8 != 4) {
            v25 = 0.0f;
        } else {
            sub_144ed7230(v24, ((struct s_144ed6990_3 *)(local_1516)));
            v25 = (float)(int32_t)*(int16_u *)&local_1516[26] * 0.01f;
        }
        a2->f0x5c_f32 = v25 + a2->f0x5c_f32;
        this->f0xf9c_32 = *(uint32_u *)(sub_145216f80(this) + 288) ^ 0x80000000;
        sub_1452b3070(((struct s_1402232b0_2 *)(local_13e8)));
        *(uint8_t *)&local_106e[28] = (*(uint8_t *)&local_106e[28] & 0xeb) | 4;
        *(uint32_u *)&local_13b8[704] = this->f0xa60_32;
        v26 = this->f0xa5c_32;
        if (__builtin_expect(!!(v26 != 0), 0)) {
            sub_140639000(((struct s_140091650_0 *)(local_13b8)), insert128(__clobbered_xmm2, as_u64((double)(int64_t)(uint64_t)v26), 0, 64));
        } else {
            sub_140f28830(((struct s_140091650_0 *)(local_13b8)), this->f0xa58_32);
        }
        sub_140f289b0(((struct s_140055d70_1 *)(local_13e8)), v22);
        *(uint8_t *)&local_106e[28] = (*(uint8_t *)&local_106e[28] & 0xfd) | ((this->f0xa8d_8 >> 3) & 2);
        *(uint8_t *)&local_106e[29] = *(uint8_t *)&local_106e[29] | 8;
        if ((this->f0xa8e_8 & 4) != 0) {
            *(uint8_t *)&local_106e[23] = *(uint8_t *)&g_146d82750;
        }
        v27 = *(uint16_u *)(sub_145216f80(this) + 294);
        sub_144fb9a80(local_106e, v27);
        *(uint32_u *)&local_13b8[728] = this->f0xa84_32;
        *(uint32_u *)&local_13b8[628] = 0xe41402ca;
        *(uint64_u *)&local_13b8[592] = a2->f0x50_64;
        *(uint32_u *)&local_13b8[604] = a2->f0x58_32;
        ((void (*)(FD_ANYARGS))sub_140f28c40)(v22,   &v28);
        *(uint8_t *)&local_106e[29] = ((this->f0xa8e_8 >> 3) & 3) | (*(uint8_t *)&local_106e[29] & 0xfc);
        *(uint32_u *)&local_13b8[588] = v28;
        *(uint16_u *)&local_106e[10] = this->f0xa8a_16;
        ((struct class_14631ed10 *)(this))->sub_140f29490(((struct s_1400b2cf0_38 *)(local_13e8)), v22);
        v29 = ((char *)((void *)this)) + 2704;
        if ((uint8_t)sub_1450222d0(v29, 0) == 0) {
            if ((uint8_t)sub_1450222d0(v29, 1) == 0) goto L_b38;
        }
        if ((uint8_t)sub_140f28d10(((struct s_1409515e0_0 *)(((char *)((void *)this)) + 2824)), ((struct s_14544bea0_1 *)(local_13e8)), a2) == 0) {
            v3 = 0;
            sub_144de1380(local_106e);
            sub_144e529a0(((struct s_1400ca9a0_35 *)(local_1418)));
            return v3;
        }
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2)) & 7) != 0), 1)) {
            if ((uint8_t)sub_140f28d10(((struct s_1409515e0_0 *)(((char *)((void *)this)) + 2880)), ((struct s_14544bea0_1 *)(local_13e8)), a2) == 0) {
                v3 = 0;
                sub_144de1380(local_106e);
                sub_144e529a0(((struct s_1400ca9a0_35 *)(local_1418)));
                return v3;
            }
        }
    L_b38:
        if ((uint8_t)sub_1450222d0(v29, 1) != 0) {
            if ((uint8_t)sub_140f28d10(((struct s_1409515e0_0 *)(((char *)((void *)this)) + 2936)), ((struct s_14544bea0_1 *)(local_13e8)), a2) == 0) {
                v3 = 0;
                sub_144de1380(local_106e);
                sub_144e529a0(((struct s_1400ca9a0_35 *)(local_1418)));
                return v3;
            }
            if ((uint8_t)sub_140f28d10(((struct s_1409515e0_0 *)(((char *)((void *)this)) + 3048)), ((struct s_14544bea0_1 *)(local_13e8)), a2) == 0) {
                v3 = 0;
                sub_144de1380(local_106e);
                sub_144e529a0(((struct s_1400ca9a0_35 *)(local_1418)));
                return v3;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_1450222d0(v29, 2) != 0), 0)) {
            if ((uint8_t)sub_140f28d10(((struct s_1409515e0_0 *)(((char *)((void *)this)) + 2992)), ((struct s_14544bea0_1 *)(local_13e8)), a2) == 0) {
                v3 = 0;
                sub_144de1380(local_106e);
                sub_144e529a0(((struct s_1400ca9a0_35 *)(local_1418)));
                return v3;
            }
        }
        if ((uint8_t)sub_1450222d0(v29, 3) != 0) {
            if ((uint8_t)sub_140f28d10(((struct s_1409515e0_0 *)(((char *)((void *)this)) + 3104)), ((struct s_14544bea0_1 *)(local_13e8)), a2) == 0) {
                v3 = 0;
                sub_144de1380(local_106e);
                sub_144e529a0(((struct s_1400ca9a0_35 *)(local_1418)));
                return v3;
            }
        }
        if ((uint8_t)sub_1450222d0(v29, 5) != 0) {
            if ((uint8_t)sub_140f28d10(((struct s_1409515e0_0 *)(((char *)((void *)this)) + 3216)), ((struct s_14544bea0_1 *)(local_13e8)), a2) == 0) {
                v3 = 0;
                sub_144de1380(local_106e);
                sub_144e529a0(((struct s_1400ca9a0_35 *)(local_1418)));
                return v3;
            }
        }
        if ((uint8_t)sub_1450222d0(v29, 6) != 0) {
            if ((uint8_t)sub_140f28d10(((struct s_1409515e0_0 *)(((char *)((void *)this)) + 3272)), ((struct s_14544bea0_1 *)(local_13e8)), a2) == 0) {
                v3 = 0;
                sub_144de1380(local_106e);
                sub_144e529a0(((struct s_1400ca9a0_35 *)(local_1418)));
                return v3;
            }
        }
        if (this->f0xfa9_8 == 0) {
            sub_140f28a20(((struct s_1405ce620_0 *)(((char *)((void *)this)) + 3664)), ((struct s_14544bea0_1 *)(local_13e8)), a2);
            sub_140f28a20(((struct s_1405ce620_0 *)(((char *)((void *)this)) + 3704)), ((struct s_14544bea0_1 *)(local_13e8)), a2);
            sub_140f28a20(((struct s_1405ce620_0 *)(((char *)((void *)this)) + 3744)), ((struct s_14544bea0_1 *)(local_13e8)), a2);
            sub_140f28a20(((struct s_1405ce620_0 *)(((char *)((void *)this)) + 3784)), ((struct s_14544bea0_1 *)(local_13e8)), a2);
            sub_140f28a20(((struct s_1405ce620_0 *)(((char *)((void *)this)) + 3824)), ((struct s_14544bea0_1 *)(local_13e8)), a2);
            sub_140f28a20(((struct s_1405ce620_0 *)(((char *)((void *)this)) + 3864)), ((struct s_14544bea0_1 *)(local_13e8)), a2);
            sub_140f28a20(((struct s_1405ce620_0 *)(((char *)((void *)this)) + 3904)), ((struct s_14544bea0_1 *)(local_13e8)), a2);
        }
        sub_1404a7a60(((struct class_1465f7e20 *)(sub_144da31b0(((struct s_140837590_37 *)(v1))))));
        sub_140f287c0(((char *)((void *)this)) + 2824, a3);
        sub_140f287c0(((char *)((void *)this)) + 2880, a3);
        sub_140f287c0(((char *)((void *)this)) + 2936, a3);
        sub_140f287c0(((char *)((void *)this)) + 2992, a3);
        sub_140f287c0(((char *)((void *)this)) + 3048, a3);
        sub_140f287c0(((char *)((void *)this)) + 3104, a3);
        sub_140f287c0(((char *)((void *)this)) + 3160, a3);
        sub_140f287c0(((char *)((void *)this)) + 3216, a3);
        sub_140f287c0(((char *)((void *)this)) + 3272, a3);
        v3 = ((uint64_t)v12 & 0xffffffffffffff00) | 1;
        if (this->f0xfa9_8 != 0) {
            sub_144de1380(local_106e);
        } else {
            sub_140f28860(((struct s_140951940_0 *)(((char *)((void *)this)) + 3328)), a2);
            sub_140f28860(((struct s_140951940_0 *)(((char *)((void *)this)) + 3376)), a2);
            sub_140f28860(((struct s_140951940_0 *)(((char *)((void *)this)) + 3424)), a2);
            sub_140f28860(((struct s_140951940_0 *)(((char *)((void *)this)) + 3472)), a2);
            sub_140f28860(((struct s_140951940_0 *)(((char *)((void *)this)) + 3520)), a2);
            sub_140f28860(((struct s_140951940_0 *)(((char *)((void *)this)) + 3568)), a2);
            sub_140f28860(((struct s_140951940_0 *)(((char *)((void *)this)) + 3616)), a2);
            sub_140f28800(((char *)((void *)this)) + 3664);
            sub_140f28800(((char *)((void *)this)) + 3704);
            sub_140f28800(((char *)((void *)this)) + 3744);
            sub_140f28800(((char *)((void *)this)) + 3784);
            sub_140f28800(((char *)((void *)this)) + 3824);
            sub_140f28800(((char *)((void *)this)) + 3864);
            sub_140f28800(((char *)((void *)this)) + 3904);
            sub_144de1380(local_106e);
        }
    }
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_1418)));
    return v3;
}

void sub_140f287c0(void *a1, struct s_1404a78e0_1 *a2)
{
    struct s_1404a78e0_0 *v1;

    v1 = (struct s_1404a78e0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)(a1)) + 32)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1404a78e0(v1, a2, 0, 0); return;
    }
    return;
}

void sub_140f28800(void *a1)
{
    struct s_1404a78e0_0 *v1;

    v1 = (struct s_1404a78e0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)(a1)) + 28)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1404a78e0(v1, 0, 0, 0); return;
    }
    return;
}

void sub_140f28830(struct s_140f28830_0 *a1, int32_t a2)
{
    a1->f0x0_f64 = (double)(~(a2 >> 31) & a2) * 0.001;
    a1->f0x8_32 = 0;
    return;
}

void sub_140f28860(struct s_140f28860_0 *a1, void *a2)
{
    struct s_140f28860_32 *v1;
    uint64_t v2, v3, v4;
    struct s_140f28860_33 *v5;
    uint32_t v6;
    void *v7, *v8;
    struct s_140f28860_34 *v9;
    struct s_140f28860_35 *v10;
    uint64_t local_60;
    uint128_t local_58;

    if (__builtin_expect(!!(a1->f0x1c_32 == 0), 1)) {
        return;
    }
    local_60 = (uint64_t)a2;
    v1 = (struct s_140f28860_32 *)local_60;
    v2 = 0;
    v3 = 48;
    v4 = 0;
    for (;;) {
        v5 = (struct s_140f28860_33 *)sub_144da31b0(((struct s_140837590_37 *)(a1->f0x20_64 + v2)));
        if (v5 != NULL) {
            v6 = *(uint32_u *)&g_14ab73a8c;
            v7 = *(ptr_u *)&g_14ab73aa0;
            v8 = (void *)(v5->f0xd4_16 * v6 + *(uint64_u *)(((char *)(v7)) + (uint64_t)v5->f0x7e_8 * 0x8ad0 + 0x8ac0));
            local_58 = *(uint128_t *)v1;
            sub_145020110(((struct s_14501fd90_1 *)(v8)), &local_58, 1);
            v9 = (struct s_140f28860_34 *)sub_144da31b0(((struct s_140837590_37 *)(a1->f0x20_64 + v2)));
            sub_1453f6280(((void *)(v9->f0xd4_16 * v6 + *(uint64_u *)(((char *)(v7)) + (uint64_t)v9->f0x7e_8 * 0x8ad0 + 0x8ac0))), v1->f0x5c_32);
            v10 = (struct s_140f28860_35 *)sub_144da31b0(((struct s_140837590_37 *)(a1->f0x20_64 + v2)));
            sub_140f290f0(((void *)(v10->f0xd4_16 * v6 + *(uint64_u *)(((char *)(v7)) + (uint64_t)v10->f0x7e_8 * 0x8ad0 + 0x8ac0))), (uint16_t)*(uint32_u *)(a1->f0x0_64 + 2668));
            if (*(uint8_t *)(a1->f0x8_64 + v3) != 2) {
                sub_1404a7a60(((struct class_1465f7e20 *)(sub_144da31b0(((struct s_140837590_37 *)(a1->f0x20_64 + v2))))));
            }
        }
        v4 = v4 + 1;
        v2 = v2 + 8;
        v3 = v3 + 12;
        if (v4 >= a1->f0x1c_32) break;
    }
    return;
}

void sub_140f289b0(struct s_140f289b0_0 *a1, struct s_140f289b0_1 *a2)
{
    uint64_t v1;
    struct s_140f289b0_32 *v2;

    v1 = ((uint64_t)(sub_145213c60(a2)));
    if (v1 == 0) {
        v2 = (struct s_140f289b0_32 *)a2->f0x1a8_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_140f28a00(((void *)(v2->f0x30_64))) != 0) {
                a1->f0x390_8 = 0;
            }
        }
    } else {
        a1->f0x2e8_64 = v1;
    }
    return;
}

uint64_t sub_140f28a00(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return VCALL(a1, 40)(a1);
}

void sub_140f28a20(struct s_140f28a20_0 *a1, struct s_14544bea0_1 *a2, struct s_140f28a20_2 *a3)
{
    struct s_140f28a20_32 *v1, *v6, *v9, *v17;
    struct s_140f28a20_33 *v2, *v5, *v8, *v12;
    uint64_t v3, v4;
    void *v7, *v15;
    uint32_t v10, v14;
    uint8_t v11;
    struct s_140f28a20_36 *v13;
    float v16;
    struct s_140f28a20_37 *v18;
    uint128_t local_408;
    uint8_t local_3f8[640];
    uint8_t local_7e[27];

    v1 = (struct s_140f28a20_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if ((uint32_t)sub_144e66270(v1->f0x8_32) == 0) {
        return;
    }
    v2 = (struct s_140f28a20_33 *)a1->f0x0_64;
    if (v2->f0xfa9_8 != 0) {
        return;
    }
    v3 = sub_144e66270(*(uint32_u *)(a1->f0x8_64 + 8));
    v4 = ((uint64_t)(sub_140504440(((void *)(v2->f0xf68_64)), v2->f0xf70_32, (uint32_t)v3)));
    if (v4 == 0) {
        return;
    }
    sub_14544bea0(((struct s_14544bea0_0 *)(local_3f8)), a2);
    v5 = (struct s_140f28a20_33 *)a1->f0x0_64;
    v6 = (struct s_140f28a20_32 *)a1->f0x8_64;
    v7 = ((char *)((void *)a1)) + 28;
    *(uint32_u *)&local_3f8[636] = (uint32_t)sub_1453163e0(v5, ((void *)(sub_144da31b0(((struct s_140837590_37 *)(v7))))), v6);
    v8 = (struct s_140f28a20_33 *)a1->f0x0_64;
    v9 = (struct s_140f28a20_32 *)a1->f0x8_64;
    local_408 = *(uint128_t *)a3;
    sub_140f291a0(v8, ((struct s_140f29340_0 *)(local_3f8)), &local_408, v9);
    *(uint16_u *)&local_7e[8] = *(uint16_u *)(*(uint64_u *)v4 + 2004);
    sub_144de1390(local_7e);
    v10 = a1->f0x18_32;
    if (__builtin_expect(!!(v10 != 3), 0)) {
        if (v10 != 6) {
            if (v10 != 5) {
                v11 = 0;
            } else {
                v11 = 21;
            }
        } else {
            v12 = (struct s_140f28a20_33 *)a1->f0x0_64;
            v11 = v12->f0xfa8_8 + 99;
        }
    } else {
        v11 = 15;
    }
    *(uint8_t *)&local_7e[26] = v11;
    sub_1417a90e0(((struct class_1465fb480 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 448) + 48))), *(uint64_u *)(a1->f0x8_64 + 12), ((struct s_1409d8bb0_32 *)(v7)), ((uint64_t)(local_3f8)));
    v13 = (struct s_140f28a20_36 *)sub_144da31b0(((struct s_140837590_37 *)(v7)));
    if (v13 != NULL) {
        v14 = *(uint32_u *)&g_14ab73a8c;
        v15 = *(ptr_u *)&g_14ab73aa0;
        sub_140b9a460(((void *)(v13->f0xd4_16 * v14 + *(uint64_u *)(((char *)(v15)) + (uint64_t)v13->f0x7e_8 * 0x8ad0 + 0x8ac0))), 1.0f, 1.0f);
        v16 = a3->f0x64_f32;
        v17 = (struct s_140f28a20_32 *)a1->f0x8_64;
        if (v17 != NULL) {
            v16 = v16 * v17->f0x20_f32;
        }
        v18 = (struct s_140f28a20_37 *)sub_144da31b0(((struct s_140837590_37 *)(v7)));
        *(float_u *)(*(uint64_u *)(((char *)(v15)) + (uint64_t)v18->f0x7e_8 * 0x8ad0 + 0x8ac0) + v14 * v18->f0xd4_16 + 1524) = v16;
    }
    sub_144de1380(local_7e);
    return;
}

void sub_140f28c40(struct s_140f28c40_0 *a1)
{
    uint32_t v1, v2;
    struct s_140f28c40_32 *v3;

    v1 = *(uint32_u *)&g_14aab8510;
    v2 = v1 >> 16;
    if (__builtin_expect(!!((uint8_t)sub_140f28cd0(a1->f0x204_32) != 0), 1)) {
        sub_140f28ce0(a1->f0x200_32);
    }
    if (__builtin_expect(!!((uint8_t)sub_144d9d7a0((uint16_t)v1, v2) != 0), 0)) {
        v3 = (struct s_140f28c40_32 *)sub_145213c60(a1);
    }
    return;
}

int8_t sub_140f28cd0(uint32_t a1)
{
    return a1 - 1 < 3;
}

void sub_140f28ce0(int32_t a1)
{
    if (a1 > 4) {
        return;
    }
    return;
}

int32_t sub_140f28d10(struct s_140f28d10_0 *a1, struct s_14544bea0_1 *a2, struct s_140f28d10_2 *a3)
{
    uint64_t rbp;
    struct s_140f28d10_33 *v1, *v3, *v6;
    struct s_140f291a0_3 *v2, *v4;
    void *v5, *v9, *v11, *v15, *v23;
    struct s_140f28d10_34 *v7;
    struct s_140f28d10_36 *v8;
    struct s_140f28d10_37 *v10;
    uint32_t v12, v14, v22;
    struct s_140f28d10_38 *v13;
    struct s_140f28d10_39 *v16;
    struct s_140f28d10_40 *v17;
    struct s_140f28d10_41 *v18;
    uint128_t v19;
    struct s_140f28d10_42 *v20;
    struct s_140f28d10_43 *v21;
    struct s_140f28d10_44 *v24;
    struct s_140f28d10_45 *v25;
    uint32_t local_40c;
    uint128_t local_408;
    uint128_t local_3f8;
    uint8_t local_3e8[889];
    uint8_t local_6e[28];

    if (*(uint64_u *)(a1->f0x10_64 + 448) == 0) {
        return 0;
    }
    sub_145213ee0(((struct s_140196350_32 *)(((char *)((void *)a1)) + 40)), ((struct s_140196350_32 *)(local_3e8)));
    if (*(uint32_u *)local_3e8 - 1 > 0xfffffffc) {
        return 0;
    }
    sub_14544bea0(((struct s_14544bea0_0 *)(local_3e8)), a2);
    v1 = (struct s_140f28d10_33 *)a1->f0x10_64;
    v2 = (struct s_140f291a0_3 *)a1->f0x18_64;
    local_3f8 = *(uint128_t *)a3;
    sub_140f291a0(v1, ((struct s_140f29340_0 *)(local_3e8)), &local_3f8, v2);
    v3 = (struct s_140f28d10_33 *)a1->f0x10_64;
    v4 = (struct s_140f291a0_3 *)a1->f0x18_64;
    v5 = ((char *)((void *)a1)) + 32;
    *(uint32_u *)&local_3e8[636] = (uint32_t)sub_1453163e0(v3, ((void *)(sub_144da31b0(((struct s_140837590_37 *)(v5))))), v4);
    *(uint8_t *)&local_6e[26] = a1->f0x35_8;
    *(uint8_t *)&local_6e[27] = a1->f0x34_8;
    v6 = (struct s_140f28d10_33 *)a1->f0x10_64;
    if (__builtin_expect(!!(v6->f0xfa9_8 == 1), 0)) {
        local_40c = 0;
        if ((uint8_t)sub_140f29470(a1->f0x30_32, &local_40c) == 0) goto L_b5;
        *(uint8_t *)&local_6e[26] = *(uint8_t *)(((char *)((void *)v6)) + ((int64_t)(int32_t)local_40c << 2) + 3968);
    } else {
        v7 = (struct s_140f28d10_34 *)sub_140f29150(v6, a1->f0x30_32);
        if (v7 == NULL || v7->f0x10_64 == 0) goto L_b5;
        *(uint8_t *)&local_6e[26] = (uint8_t)sub_140f29720(((struct s_140f29720_0 *)(v7->f0x0_64)), *(uint32_u *)(v7->f0x8_64 + 8));
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint8_t *)&local_3e8[888] = 1;
    v6 = (struct s_140f28d10_33 *)a1->f0x10_64;
L_b5:
    sub_140f29110(((struct class_1465fb480 *)(*(uint64_u *)(v6->f0x1c0_64 + 48))), a1->f0x28_64, ((struct s_1409d8bb0_32 *)(v5)), local_3e8);
    v8 = (struct s_140f28d10_36 *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
    if (v8 != NULL) {
        v9 = (void *)v8->f0x18_64;
        if (v9 != NULL && *(uint8_t *)v9 == 17) {
            v10 = (struct s_140f28d10_37 *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
            v11 = *(ptr_u *)&g_14ab73aa0;
            v12 = *(uint32_u *)&g_14ab73a8c;
            sub_140f290f0(((void *)(v10->f0xd4_16 * v12 + *(uint64_u *)(((char *)(v11)) + (uint64_t)v10->f0x7e_8 * 0x8ad0 + 0x8ac0))), (uint16_t)*(uint32_u *)(a1->f0x10_64 + 2668));
            v13 = (struct s_140f28d10_38 *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
            v14 = (rbp & 0xffffffffffffff00) | 1;
            v15 = (void *)(v13->f0xd4_16 * v12 + *(uint64_u *)(((char *)(v11)) + (uint64_t)v13->f0x7e_8 * 0x8ad0 + 0x8ac0));
            local_408 = *(uint128_t *)a3;
            sub_145020110(((struct s_14501fd90_1 *)(v15)), &local_408, 1);
            v16 = (struct s_140f28d10_39 *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
            sub_1453f6280(((void *)(v16->f0xd4_16 * v12 + *(uint64_u *)(((char *)(v11)) + (uint64_t)v16->f0x7e_8 * 0x8ad0 + 0x8ac0))), a3->f0x5c_32);
            v17 = (struct s_140f28d10_40 *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
            sub_140e8a420(((void *)(v17->f0xd4_16 * v12 + *(uint64_u *)(((char *)(v11)) + (uint64_t)v17->f0x7e_8 * 0x8ad0 + 0x8ac0))), 0.0);
            v18 = (struct s_140f28d10_41 *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
            v19 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_147bd0e10)), insert128(__clobbered_xmm2, as_u32((float)*(int32_u *)(a1->f0x10_64 + 2596)), 0, 32));
            sub_1451730d0(((void *)(v18->f0xd4_16 * v12 + *(uint64_u *)(((char *)(v11)) + (uint64_t)v18->f0x7e_8 * 0x8ad0 + 0x8ac0))), v19);
            v20 = (struct s_140f28d10_42 *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
            sub_145316360(((struct s_140bb6770_0 *)(v20->f0xd4_16 * v12 + *(uint64_u *)(((char *)(v11)) + (uint64_t)v20->f0x7e_8 * 0x8ad0 + 0x8ac0))), a3->f0x68_8 ^ 1);
            v21 = (struct s_140f28d10_43 *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
            v22 = *(uint32_u *)&g_14ab73a8c;
            v23 = *(ptr_u *)&g_14ab73aa0;
            sub_145316380(((struct s_140bb6770_0 *)(v21->f0xd4_16 * v22 + *(uint64_u *)(((char *)(v23)) + (uint64_t)v21->f0x7e_8 * 0x8ad0 + 0x8ac0))), a3->f0x69_8 ^ 1);
            v24 = (struct s_140f28d10_44 *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
            *(uint32_u *)(*(uint64_u *)(((char *)(v23)) + (uint64_t)v24->f0x7e_8 * 0x8ad0 + 0x8ac0) + v24->f0xd4_16 * v22 + 1524) = a3->f0x64_32;
            v25 = (struct s_140f28d10_45 *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
            sub_1453163a0(((struct s_1453163a0_0 *)(v25->f0xd4_16 * v22 + *(uint64_u *)(((char *)(v23)) + (uint64_t)v25->f0x7e_8 * 0x8ad0 + 0x8ac0))), a3->f0x6b_8);
            sub_144de1380(local_6e);
            return v14;
        }
    }
    v14 = 0;
    sub_144de1380(local_6e);
    return v14;
}

void sub_140f290f0(void *a1, uint16_t a2)
{
    *(uint16_u *)(((char *)(a1)) + (uint64_t)*(uint32_u *)&g_14764e82c * 160 + 962) = a2;
    return;
}

int8_t sub_140f29110(struct s_1404a7680_0 *a1, uint64_t a2, struct s_14513ccb0_0 *a3, void *a4)
{
    uint8_t v1;
    struct s_14513ccb0_1 *v2;

    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_14513ccb0_1 *)sub_1404a7680(a1, a2, ((uint64_t)(a4)));
        sub_14513ccb0(a3, v2);
        v1 = v2 != NULL;
    }
    return v1;
}

void *sub_140f29150(struct class_14631efb0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 > 8), 0)) {
        return NULL;
    }
    switch ((uint64_t)a2) {
    case 0: case 1:
        return ((char *)((void *)a1)) + 3664;
    case 2: case 4:
        return ((char *)((void *)a1)) + 3704;
    case 3:
        return ((char *)((void *)a1)) + 3744;
    case 5:
        return ((char *)((void *)a1)) + 3784;
    case 6:
        return ((char *)((void *)a1)) + 3824;
    case 7:
        return ((char *)((void *)a1)) + 3864;
    case 8:
        return ((char *)((void *)a1)) + 3904;
    default:
        __unreachable();
    }
}

void sub_140f291a0(struct s_140f291a0_0 *a1, struct s_140f29340_0 *a2, void *a3, struct s_140f291a0_3 *a4)
{
    float v1, v6, v7;
    struct s_140f29340_2 *v2;
    uint128_t v3, v4, v5;
    struct s_140f291a0_33 *v8;
    uint32_t local_9c;
    uint8_t local_98[40];

    v1 = a1->f0xa2c_f32;
    if (__builtin_expect(!!(!(0.0f >= v1)), 0)) {
        v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)(a1->f0x1c0_64 + 64)));
    } else {
        *(uint128_t *)local_98 = *(uint128_t *)a3;
        ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(local_98,   &v3);
        v4 = insert128(v3, as_u32(f32_sqrt(as_f32((uint32_t)v3))), 0, 32);
        v5 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_147bd0d68)), v4);
        if (__builtin_expect(!!((a1->f0xa8e_8 & 0x40) == 0), 0)) {
            v6 = 1.0f;
        } else {
            v6 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_147bd0da0)), insert128(__clobbered_xmm2, as_u32((float)(int32_t)a1->f0xa24_32), 0, 32)));
        }
        if (__builtin_expect(!!(a4 != NULL), 0)) {
            sub_144f86dc0(((struct s_140004c80_0 *)(local_98)));
            sub_144dd3330(((void *)(a4->f0x14_32)), &local_9c);
            sub_144f86e10(((struct s_140004c80_0 *)(local_98)), local_9c);
            if (__builtin_expect(!!(*(uint64_u *)&local_98[32] != 0), 0)) {
                v7 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(local_98)), v4));
            } else {
                v7 = as_f32((uint32_t)v5);
            }
            v6 = f32_fma(1.0f - v6, a4->f0x1c_f32, v6);
        } else {
            v7 = as_f32((uint32_t)v5);
        }
        v1 = v7 * v6;
        v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)(a1->f0x1c0_64 + 64)));
        v8 = (struct s_140f291a0_33 *)sub_145213ad0(v2);
        if (v8 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_144da28f0(v8->f0x9c_32) != 0), 0)) {
                v1 = v1 * *(float_u *)(g_147bd0cc8 + ((uint64_t)*(uint8_t *)&g_147bd0cd4 << 2));
            }
        }
    }
    sub_140f29340(a2, 0x30b0e44a, v2, 0, v1);
    return;
}

void sub_140f29340(struct s_140f29340_0 *a1, uint32_t a2, struct s_140f29340_2 *a3, uint8_t a4, uint32_t a5)
{
    float v1, v2, v5;
    uint32_t v3;
    uint128_t v4;
    uint8_t local_70[40];

    if (a3 != NULL && (uint8_t)(a3->f0x30_8 - 2) <= 2) {
        sub_144dece10(local_70, a3);
        if (__builtin_expect(!!(((uint8_t)sub_144d9d7a0(*(uint16_u *)local_70, *(uint16_u *)&local_70[2]) & a4) == 1), 0)) {
            *(uint128_t *)&a1->f0x260_32 = 0;
            return;
        }
    }
    sub_144f86dc0(((struct s_140004c80_0 *)(local_70)));
    sub_145271bd0(((struct s_140004c80_0 *)(local_70)), a2);
    if (*(uint64_u *)&local_70[32] == 0) {
        return;
    }
    v1 = as_f32(a5);
    v2 = f32_min_x86(1.0f, v1);
    v3 = -(int32_t)(v1 < 0.0f);
    v4 = sub_144d9ff70(((struct s_140004c80_0 *)(local_70)), *(uint32_u *)&g_149e68a80);
    v5 = as_f32(~v3 & as_u32(v2));
    a1->f0x260_f32 = as_f32((uint32_t)v4) * v5;
    a1->f0x264_f32 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(local_70)), *(uint32_u *)&g_149e68a84)) * v5;
    a1->f0x268_f32 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(local_70)), *(uint32_u *)&g_149e68a88)) * v5;
    a1->f0x26c_f32 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(local_70)), *(uint32_u *)&g_149e68a8c)) * v5;
    return;
}

int8_t sub_140f29470(uint32_t a1, void *a2)
{
    if (a1 <= 8) {
        *(uint32_u *)a2 = *(uint32_u *)(g_14631fcd8 + ((uint64_t)a1 << 2));
    }
    return a1 < 9;
}

void class_14631ed10::sub_140f29490(struct s_1400b2cf0_38 *a2, struct s_1403222f0_0 *a3)
{
    uint32_t v1, v2, v8, v11, v12, v15, v18, v19, v21;
    uint64_t v3, v9, v16;
    struct s_140f29490_32 *v4;
    uint8_t v5;
    bool v6;
    struct s_140f29490_33 *v7;
    struct s_140f29490_34 *v10;
    void *v13, *v14, *v20;
    struct s_140f29490_35 *v17;

    v1 = this->f0xa3c_32 * 9;
    sub_142a9be10(a2, ((v1 >> 11) ^ v1) * 0x8001);
    sub_142a9be10(a2, this->f0xa30_32);
    v2 = a3->f0x298_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            sub_142a9be10(a2, *(uint32_u *)(((char *)((void *)a3)) + (v3 << 2) + 648));
            v3 = v3 + 1;
        } while (v2 != v3);
    }
    v4 = (struct s_140f29490_32 *)sub_145213ab0(((struct class_14631d910 *)(a3->f0x1a8_64)));
    v5 = 1;
    v6 = v4 == NULL;
    if (!v6) {
        v7 = (struct s_140f29490_33 *)sub_144fa1860(v4->f0x9c_32);
        if (v7 != NULL) {
            if ((uint8_t)sub_1400825f0(((struct s_1400016d0_33 *)(v7->f0x8_64 & 0xfffffffffffffff0))) != 0) {
                sub_142a9be10(a2, 0x6c23f7f0);
                v5 = 0;
            }
        }
    }
    v8 = a3->f0x19c_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 != 0x1ffff) {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v10 != NULL) {
            v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
            if (__builtin_expect(!!(((v11 >> 17) & 0x3ff) == v8 >> 22), 0)) {
                v12 = v10->f0x30_32;
                if ((v11 & v12) == v12) {
                    v13 = (void *)v10->f0x0_64;
                    if (v13 != NULL) {
                        v14 = ((char *)(v13)) + (uint32_t)v9 * v10->f0x8_32;
                        if (*(uint8_t *)(((char *)(v14)) + 48) == 3) {
                            if ((uint8_t)sub_144da28f0(*(uint32_u *)(((char *)(v14)) + 156)) != 0) {
                                if (!v6 && *(uint32_u *)&g_147bd17b8 != 0) {
                                    if ((v5 & (uint8_t)sub_144f47530(v4->f0x9c_32)) != 0) goto L_b18;
                                }
                                sub_142a9be10(a2, 0x7a3b368f);
                                v15 = a3->f0x1a0_32;
                                v16 = (uint64_t)v15 & 0x1ffff;
                                if (v16 != 0x1ffff) {
                                    v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
                                    if (v17 != NULL) {
                                        v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
                                        if (((v18 >> 17) & 0x3ff) == v15 >> 22) {
                                            v19 = v17->f0x30_32;
                                            if ((v18 & v19) == v19) {
                                                v20 = (void *)v17->f0x0_64;
                                                if (v20 != NULL && *(uint8_t *)(((char *)(v20)) + (uint32_t)v16 * v17->f0x8_32 + 48) == 3) {
                                                    sub_142a9be10(a2, 0x768e489e);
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
L_b18:
    if (a3->f0x200_32 == 3) {
        sub_142a9be10(a2, 0x8e8034f4);
    }
    if (!v6 && a3->f0x1f4_32 == 2) {
        if ((uint8_t)sub_141fbf720(v4->f0x9c_32, v4->f0xe8_32) != 0) {
            sub_142a9be10(a2, 0x6b6f8a42);
        }
    }
    if ((this->f0xa8e_8 & 1) == 0) {
        sub_142a9be10(a2, 0x29257c45);
    }
    v21 = this->f0xa24_32;
    if (__builtin_expect(!!(v21 > 6), 0)) {
        return;
    }
    sub_142a9be10(a2, *(uint32_u *)(g_14631ee30 + ((uint64_t)v21 << 2))); return;
}

int32_t sub_140f29720(struct s_140f29720_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_140f29720_32 *v2;
    uint32_t v3;

    v1 = sub_144e66270(a2);
    v2 = (struct s_140f29720_32 *)sub_140504440(((void *)(a1->f0xf68_64)), a1->f0xf70_32, (uint32_t)v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0;
    } else {
        v3 = v2->f0x10_32;
    }
    return v3;
}

int8_t class_14631ee50::vf32(struct s_140f27740_1 *a2)
{
    uint32_t v1, v2;

    v1 = a2->f0x50_32;
    if (v1 != 0) {
        sub_145271bd0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 2704)), v1);
    }
    v2 = a2->f0x54_32;
    if (v2 != 0) {
        sub_145271bd0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 2760)), v2);
        this->f0xb88_32 = a2->f0x58_32;
    }
    this->f0xb8c_32 = *(uint32_u *)(g_14aa31a7c + ((uint64_t)this->f0xa84_32 << 5));
    this->f0xb90_8 = a2->f0x6a_8;
    return 1;
}

void sub_140f297d0(struct s_140f297d0_0 *a1, struct s_140f297d0_1 *a2)
{
    struct s_140f297d0_32 *v1, *v5, *v6;
    struct s_140f297d0_33 *v2;
    uint32_t v3;
    struct s_140f297d0_34 *v4;

    v1 = (struct s_140f297d0_32 *)a2->f0x1c8_64;
    if (v1 != NULL) {
        if (v1->f0x1e8_32 == 2) {
            if (a2->f0x1f4_32 == 2) {
                if ((uint8_t)sub_141f70eb0() != 0) {
                    sub_142a94180(v1);
                }
            }
            v2 = (struct s_140f297d0_33 *)sub_145213ad0(((struct s_1400016d0_33 *)(a1->f0x40_64)));
            if (v2 != NULL) {
                v3 = v2->f0x9c_32;
                if ((uint8_t)sub_144da28f0(v3) != 0) {
                    v4 = (struct s_140f297d0_34 *)sub_144eda820(v3);
                    if (v4 != NULL && (v4->f0x15_8 & 0x40) != 0) {
                        sub_142a94180(((void *)(a2->f0x1c8_64)));
                    }
                }
            }
        }
    }
    if (*(int32_u *)&g_14aaf302c >= 1) {
        v5 = (struct s_140f297d0_32 *)a2->f0x1c8_64;
        if (v5 != NULL) {
            v5->f0xa8d_8 = v5->f0xa8d_8 & 0xbf;
            v6 = (struct s_140f297d0_32 *)a2->f0x1c8_64;
            if (v6 != NULL) {
                v6->f0xa8d_8 = v6->f0xa8d_8 & 0x7f;
            }
        }
    }
    return;
}
