#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141756590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/scene/scene_140535f10.h"
#include "americas/src/sub_story/game/network/network_140550f20.h"
#include "americas/src/sub_story/game/audio/audio_1406333a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/physics/physics_1409fde70.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0b770.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9a730.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/system/system_140da9860.h"
#include "americas/src/sub_story/game/network/network_1412c4d70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/network/network_14255ad00.h"
#include "americas/src/sub_story/game/physics/physics_142c777c0.h"
#include "americas/src/sub_story/game/peds/peds_142dc51b0.h"
#include "americas/src/sub_story/game/peds/peds_142dc56d0.h"
#include "americas/src/sub_story/game/peds/peds_142dc56f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"
#include "americas/src/sub_story/game/audio/audio_1451e8820.h"
#include "americas/src/sub_story/game/renderer/renderer_14528eee0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_141756590(void *a1, uint64_t a2, uint32_t a3, struct class_1463786a0 *a4)
{
    struct s_141756590_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_141756590_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x60000 && *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 75) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 1200) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab268));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (__builtin_expect(!!(v2 == v5), 0)) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                a4 = ((struct class_1463786a0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_1463786a0 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab268));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 75) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_1417566c0(struct s_1417566c0_0 *a1, uint64_t a2, struct s_1417566c0_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_1463786a0 *)((struct class_1463786a0 *)a3))->vf1();
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v4);
    }
    return v1;
}

void sub_141756710(struct s_141756710_0 *a1, uint64_t a2)
{
    struct s_141756710_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_141756710_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 175) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1392)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab268));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

uint64_t class_1463786a0::vf1()
{
    struct class_1463786a0 *self = this;
    uint64_t v1, v2, v6, v7;
    struct s_141756760_32 *v3;
    void *v4, *v8;
    uint32_t v5;

    v1 = self->f0x8_64 & 0xfffffffffffffff0;
    sub_140a22250(((struct class_146630ff0 *)(((char *)((void *)self)) + 5136)), ((void *)(v1)));
    sub_142c777c0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 2240)), v1);
    if ((uint8_t)sub_140705080() != 0) {
        sub_140da98c0(((struct s_140da98c0_0 *)(((char *)((void *)self)) + 1600)));
    }
    if (self->f0x1870_64 == 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14a9e89f0)));
        v2 = atomic_cas64((uint64_t)&self->f0x1870_64, 0, (uint64_t)&g_14a9e89d0);
        if (-v2 == 0) {
            v3 = ((struct s_1400065c0_32 *)(*(ptr_u *)&g_14a9e89d8));
            v4 = ((char *)((void *)self)) + 6224;
            if (__builtin_expect(!!(v3 == NULL), 0)) {
                *(ptr_u *)&g_14a9e89d8 = v4;
            } else {
                v3->f0x10_64 = (uint64_t)v4;
                self->f0x1868_64 = *(uint64_u *)&g_14a9e89d8;
                *(ptr_u *)&g_14a9e89d8 = v4;
                if (*(uint64_u *)&g_14a9e89d0 != 0) goto L_141756808;
            }
            *(ptr_u *)&g_14a9e89d0 = v4;
        L_141756808:
            *(uint64_u *)&g_14a9e89e0 = *(uint64_u *)&g_14a9e89e0 + 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e89f0)));
    }
    v5 = self->f0x1814_32;
    if (!(v5 > 1)) {
        v7 = (uint64_t)v5 * 24 + 6168;
        for (;;) {
            v8 = ((char *)((void *)self)) + v7;
            *(uint64_u *)v8 = 0xbf800000ffffffff;
            *(uint8_t *)(((char *)(v8)) + 8) = 1;
            *(uint64_u *)(((char *)(v8)) + 12) = 0xbf800000ffffffff;
            *(uint8_t *)(((char *)(v8)) + 20) = 1;
            v6 = v7 + 24;
            if (v7 != 6192) {
                v7 = v6;
            } else {
                break;
            }
        }
    } else {
        v6 = v5;
    }
    self->f0x1814_32 = 2;
    return v6;
}

struct class_1463786a0 *class_1463786a0::ctor()
{
    struct class_1463786a0 *self = this;
    uint64_t v1, v2, v3, v5;
    uint32_t v4;
    void *v6, *v7;

    self->f0x8_64 = 0;
    self->vt = ((struct class_1463786a0_vtbl *)((void *)&g_14651fa30));
    ((struct class_1463948f0 *)((struct class_1463948f0 *)&self->f0x10_64))->ctor();
    self->f0x10_64 = (uint64_t)&g_14671a150;
    self->f0x18_64 = 0;
    self->f0x28_64 = 127;
    self->f0x20_64 = 0xffffffff00000000;
    self->f0x30_32 = 0;
    self->f0x3c_64 = 1000;
    self->vt = ((struct class_1463786a0_vtbl *)((void *)&g_1463786a0));
    self->f0x10_64 = (uint64_t)&g_1463786d0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        self->f0x44_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        self->f0x48_32 = 0;
    }
    memset(((char *)((void *)self)) + 88, 0, 744);
    self->f0x80_32 = 4;
    *(uint128_u *)(((char *)((void *)self)) + 808) = 0;
    self->f0x338_16 = 0;
    self->f0x50_64 = (uint64_t)&g_14637bd40;
    *(v256_u *)(((char *)((void *)self)) + 144) = v256(0, 0, 0, 0);
    self->f0xb0_32 = 0;
    self->f0x88_64 = (uint64_t)&g_1462ea988;
    *(uint128_u *)(((char *)((void *)self)) + 184) = 0;
    self->f0xc8_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 208) = 0;
    self->f0xe0_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 232) = 0;
    self->f0xf8_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 256) = 0;
    self->f0x110_8 = 0;
    self->f0x128_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 280) = 0;
    self->f0x158_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 312) = v256(0, 0, 0, 0);
    self->f0x130_64 = (uint64_t)&g_1462ea988;
    *(uint128_t *)(((char *)((void *)self)) + 352) = 0;
    self->f0x170_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 376) = 0;
    self->f0x188_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 400) = 0;
    self->f0x1a0_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 424) = 0;
    self->f0x1b8_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 448) = 0;
    self->f0x1d0_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 480) = v256(0, 0, 0, 0);
    self->f0x200_32 = 0;
    self->f0x1d8_64 = (uint64_t)&g_1462ea988;
    self->f0x218_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 520) = 0;
    self->f0x230_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 544) = 0;
    self->f0x248_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 568) = 0;
    self->f0x260_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 592) = 0;
    self->f0x278_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 616) = 0;
    self->f0x2a8_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 648) = v256(0, 0, 0, 0);
    self->f0x280_64 = (uint64_t)&g_1462ea988;
    self->f0x2c0_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 688) = 0;
    self->f0x2d8_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 712) = 0;
    self->f0x2f0_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 736) = 0;
    self->f0x308_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 760) = 0;
    self->f0x320_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 784) = 0;
    self->f0x84_32 = 4;
    memset(((char *)((void *)self)) + 840, 0, 744);
    self->f0x370_32 = 4;
    *(uint128_u *)(((char *)((void *)self)) + 1560) = 0;
    self->f0x628_16 = 0;
    self->f0x340_64 = (uint64_t)&g_14637bd40;
    self->f0x3a0_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 896) = v256(0, 0, 0, 0);
    self->f0x378_64 = (uint64_t)&g_1462ea988;
    *(uint128_u *)(((char *)((void *)self)) + 936) = 0;
    self->f0x3b8_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 960) = 0;
    self->f0x3d0_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 984) = 0;
    self->f0x3e8_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1008) = 0;
    self->f0x400_8 = 0;
    self->f0x418_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1032) = 0;
    self->f0x448_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1064) = v256(0, 0, 0, 0);
    self->f0x420_64 = (uint64_t)&g_1462ea988;
    *(uint128_t *)(((char *)((void *)self)) + 1104) = 0;
    self->f0x460_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1128) = 0;
    self->f0x478_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1152) = 0;
    self->f0x490_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1176) = 0;
    self->f0x4a8_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1200) = 0;
    self->f0x4c0_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1232) = v256(0, 0, 0, 0);
    self->f0x4f0_32 = 0;
    self->f0x4c8_64 = (uint64_t)&g_1462ea988;
    self->f0x508_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1272) = 0;
    self->f0x520_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1296) = 0;
    self->f0x538_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1320) = 0;
    self->f0x550_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1344) = 0;
    self->f0x568_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1368) = 0;
    self->f0x598_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1400) = v256(0, 0, 0, 0);
    self->f0x570_64 = (uint64_t)&g_1462ea988;
    self->f0x5b0_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1440) = 0;
    self->f0x5c8_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1464) = 0;
    self->f0x5e0_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1488) = 0;
    self->f0x5f8_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1512) = 0;
    self->f0x610_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1536) = 0;
    self->f0x374_32 = 4;
    self->f0x630_64 = 0;
    self->f0x638_32 = 0;
    sub_141757330(((struct s_140da98c0_0 *)(((char *)((void *)self)) + 1600)), self);
    self->f0x788_64 = (uint64_t)self;
    self->f0x790_32 = 0;
    self->f0x7f0_64 = 0;
    self->f0x7f8_64 = 0x600000000;
    *(uint128_u *)(((char *)((void *)self)) + 1944) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1956) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)v1;
    if (v3 == 0) {
        self->f0x800_8 = 0;
    }
    self->f0x801_8 = 0;
    self->f0x808_32 = 0;
    self->f0x868_64 = 0;
    self->f0x870_64 = 0x600000000;
    *(uint128_t *)(((char *)((void *)self)) + 2064) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2076) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint64_u *)v1;
    }
    if (v3 == 0) {
        self->f0x878_8 = 0;
    }
    self->f0x879_8 = 0;
    self->f0x898_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2176) = 0;
    self->f0x88e_64 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint64_u *)v1;
    }
    if (v3 == 0) {
        self->f0x89c_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint64_u *)v1;
    }
    if (v3 == 0) {
        self->f0x8a0_32 = 0;
    }
    sub_141757750(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 2240)));
    sub_1417574e0(((struct s_1417574e0_0 *)(((char *)((void *)self)) + 5136)));
    ((struct class_146418a38 *)((struct class_146418a38 *)((uint64_t)self + 5520)))->ctor();
    *(uint128_t *)(((char *)((void *)self)) + 5600) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 5613) = 0;
    self->f0x1608_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)self)) + 5648) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 5658) = 0;
    self->f0x162c_32 = 0x1ffff;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)v1 == 0) {
        self->f0x1630_32 = 0;
    }
    self->f0x1644_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 5684) = 0;
    ((struct class_1463b6720 *)((struct class_1463b6720 *)((uint64_t)self + 5704)))->ctor();
    *(v256_u *)(((char *)((void *)self)) + 5864) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x1688_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 5800) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 5832) = v256(0, 0, 0, 0);
    self->f0x1700_32 = 4;
    *(uint128_u *)(((char *)((void *)self)) + 5944) = 0;
    self->f0x1748_8 = 0;
    sub_141757290(((struct s_141757290_0 *)(((char *)((void *)self)) + 5968)));
    self->f0x17c8_32 = 0;
    self->f0x17cc_8 = 0;
    *(uint128_t *)&self->f0x17a0_64 = 0;
    self->f0x17b0_32 = 0;
    self->f0x17b8_64 = 0;
    self->f0x17be_64 = 0;
    self->f0x17d0_64 = 0xbf800000bf800000;
    *(uint128_u *)(((char *)((void *)self)) + 6104) = 0;
    self->f0x17e8_32 = 1;
    self->f0x17ec_64 = 0;
    self->f0x17f4_8 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 6136) = 0x8451f94f8451f94f;
    *(uint64_u *)(((char *)((void *)self)) + 6144) = 0x8451f94f8451f94f;
    self->f0x180c_16 = 0;
    self->f0x180e_8 = 0;
    self->f0x1810_64 = 2;
    self->f0x1848_64 = 0xbf80000000000000;
    self->f0x187c_32 = 0;
    *(v256_u *)&self->f0x1850_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 6234) = v256(0, 0, 0, 0);
    self->f0x1880_32 = 0xffffffff;
    self->f0x1888_32 = 0;
    self->f0x188d_8 = 0;
    self->f0x1890_32 = 0;
    self->f0x1894_8 = 0;
    self->f0x1898_64 = 0x200000002;
    *(uint128_t *)(((char *)((void *)self)) + 6304) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 6317) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)v1 == 0) {
        self->f0x18bc_8 = 0;
    }
    self->f0x18c8_8 = 0;
    self->f0x18c0_64 = 0x1ffff0001ffff;
    self->f0x18d4_8 = 0;
    self->f0x18cc_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 6360) = v256(0, 0, 0, 0);
    self->f0x1900_64 = 127;
    self->f0x18f8_64 = 0xffffffff00000000;
    self->f0x1908_32 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 6420) = 0x1ffff000003e8;
    *(uint64_u *)(((char *)((void *)self)) + 6428) = 0;
    self->f0x1924_64 = 0x500000000;
    self->f0x15a0_64 = *(uint64_u *)&g_14a9e7c10;
    sub_141757270(((struct s_141757270_0 *)(self)));
    v4 = self->f0x1704_32;
    if (v4 <= 3) {
        v5 = (uint64_t)v4 << 2;
        memset(((char *)((void *)self)) + v5 + 5896, 0, 16 - v5);
    }
    self->f0x1704_32 = 4;
    v6 = ((char *)((void *)self)) + 6232;
    v7 = ((char *)((void *)self)) + 5816;
    self->f0x17b8_64 = 0;
    self->f0x17a0_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2216) = 0;
    self->f0x16e0_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 5912) = v256(0, 0, 0, 0);
    self->f0x16d8_64 = ((uint64_t)(sub_140bdcb00(self, ((uint64_t)(sub_142dc51b0)), 0, ((char *)((void *)self)) + 5856)));
    *(uint128_t *)&self->f0x1850_64 = 0;
    self->f0x1850_64 = ((uint64_t)(sub_140bdcb00(self, ((uint64_t)(sub_142dc56d0)), 0, v6)));
    self->f0x1690_64 = 0;
    self->f0x1688_64 = ((uint64_t)(sub_140bdcb00(self, ((uint64_t)(sub_142dc56f0)), 0, ((char *)((void *)self)) + 5776)));
    *(uint128_t *)&self->f0x16b0_64 = 0;
    self->f0x16b0_64 = ((uint64_t)(sub_140bdcb00(self, ((uint64_t)(sub_140535f10)), 0, v7)));
    return self;
}

void sub_141757270(struct s_141757270_0 *a1)
{
    a1->f0x1600_64 = 0x3f00000000000000;
    a1->f0x1630_8 = a1->f0x1630_8 & 0xfd;
    return;
}

struct s_141757290_0 *sub_141757290(struct s_141757290_0 *a1)
{
    a1->f0x48_16 = 256;
    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
    a1->f0x28_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 48) = 0;
    a1->f0x40_32 = 0;
    return a1;
}

struct class_146418a38 *class_146418a38::ctor()
{
    this->vt = ((struct class_146418a38_vtbl *)((void *)&g_146418a38));
    sub_141757310(((struct s_140a9a820_0 *)(((char *)((void *)this)) + 8)));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 44) = 0;
    this->f0x3c_32 = 0x3f800000;
    this->f0x40_64 = 0;
    this->f0x48_8 = 0;
    return this;
}

struct s_141757310_0 *sub_141757310(struct s_141757310_0 *a1)
{
    a1->f0x4_16 = 0;
    a1->f0x6_8 = 0;
    sub_140a9aa20(a1);
    return a1;
}

struct s_141757330_0 *sub_141757330(struct s_141757330_0 *a1, struct class_1463786a0 *a2)
{
    void *v1, *v2, *v3, *v4;
    uint64_t v5;

    v1 = ((char *)((void *)a1)) + 120;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x20_64 = 0;
    a1->f0x28_64 = (uint64_t)a2;
    a1->f0x30_64 = 15;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(v1)), 0);
    v2 = ((char *)((void *)a1)) + 160;
    *(uint128_u *)v1 = *(uint128_t *)&g_14abb6900;
    v3 = ((char *)((void *)a1)) + 136;
    *(uint64_u *)v3 = 0x400000000;
    *(uint64_u *)(((char *)(v3)) + 8) = 0xffffffff;
    a1->f0x98_8 = a1->f0x98_8 & 0xf0;
    *(uint128_u *)v2 = *(uint128_t *)&g_14abb6900;
    a1->f0xb0_32 = 0;
    a1->f0xb8_64 = 0;
    a1->f0xc0_32 = 23;
    a1->f0xe8_64 = 0;
    *(v256_u *)&a1->f0xc8_64 = v256(0, 0, 0, 0);
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)a1)) + 240)));
    v4 = ((char *)((void *)a1)) + 264;
    sub_1451e87f0(((struct s_1401807d0_0 *)(v4)));
    *(uint128_u *)(((char *)((void *)a1)) + 276) = 0;
    a1->f0x124_64 = 0x200000000;
    a1->f0x4_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 300) = 0;
    a1->f0x139_64 = 0;
    v5 = a1->f0x8_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    sub_14255ad10(((struct s_1401eaba0_0 *)(a1)), 0);
    a1->f0x30_64 = 0xf0000000f;
    *(v256_u *)(((char *)((void *)a1)) + 56) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 84) = v256(0, 0, 0, 0);
    *(uint128_u *)v1 = *(uint128_t *)&g_14abb6900;
    *(uint64_u *)v3 = 0x400000000;
    *(uint64_u *)(((char *)(v3)) + 8) = 0xffffffff;
    a1->f0x98_8 = a1->f0x98_8 & 0xf0;
    a1->f0xd0_64 = 0;
    sub_14255ae30(a1, ((char *)((void *)a1)) + 208);
    a1->f0xc8_64 = (uint64_t)a1;
    sub_14099bfc0(((struct s_140003340_34 *)(v2)));
    a1->f0xb8_64 = 0;
    sub_1451e8820(((struct s_1401807d0_0 *)(v4)));
    return a1;
}

struct s_1417574e0_0 *sub_1417574e0(struct s_1417574e0_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v5, *v6;
    uint64_t local_48;

    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 0;
    sub_1417576f0(((struct s_1417576f0_0 *)(((char *)((void *)a1)) + 24)));
    a1->f0x78_64 = 0;
    a1->f0x80_32 = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)a1)) + 160)), 0);
    v1 = ((char *)((void *)a1)) + 184;
    a1->f0xb0_32 = 0xffffffff;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(v1)), 0);
    v2 = ((char *)((void *)a1)) + 208;
    a1->f0xc8_32 = 1;
    local_48 = (uint64_t)v2;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(v2)), 0);
    v3 = ((char *)((void *)a1)) + 232;
    a1->f0xe0_32 = 1;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(v3)), 0);
    v4 = ((char *)((void *)a1)) + 256;
    a1->f0xf8_32 = 1;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(v4)), 0);
    v5 = ((char *)((void *)a1)) + 280;
    a1->f0x110_32 = 1;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(v5)), 0);
    v6 = ((char *)((void *)a1)) + 304;
    a1->f0x128_32 = 1;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(v6)), 0);
    a1->f0x140_32 = 1;
    a1->f0x148_64 = 0;
    a1->f0x150_8 = 0;
    a1->f0x151_8 = a1->f0x151_8 & 0xfc;
    a1->f0x152_8 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x15c_32 = 0;
    }
    *(v256_u *)(((char *)((void *)a1)) + 352) = v256(0x0, 0x1ffff, 0x0, 0x1ffff);
    sub_144fa99a0(((struct s_1408f7fa0_0 *)(v1)));
    a1->f0xc8_32 = 1;
    sub_144fa99a0(((struct s_1408f7fa0_0 *)(v3)));
    a1->f0xf8_32 = 1;
    sub_144fa99a0(((struct s_1408f7fa0_0 *)(v5)));
    a1->f0x128_32 = 1;
    sub_144fa99a0(((struct s_1408f7fa0_0 *)(v2)));
    a1->f0xe0_32 = 1;
    sub_144fa99a0(((struct s_1408f7fa0_0 *)(v4)));
    a1->f0x110_32 = 1;
    sub_144fa99a0(((struct s_1408f7fa0_0 *)(v6)));
    a1->f0x140_32 = 1;
    a1->f0x153_64 = 0x101010100000000;
    a1->f0x15c_32 = 0x3ffff;
    sub_1417576d0(((struct s_1412c4d70_33 *)(a1)));
    return a1;
}

void sub_1417576d0(struct s_1417576d0_0 *a1)
{
    uint128_t xmm0;

    a1->f0x98_16 = 0xffff;
    *(uint128_u *)(((char *)((void *)a1)) + 136) = v_eq32x4(xmm0, xmm0);
    return;
}

struct s_1417576f0_0 *sub_1417576f0(struct s_1417576f0_0 *a1)
{
    *(uint128_u *)a1 = *(uint128_t *)&g_14abb6900;
    *(uint128_u *)(((char *)((void *)a1)) + 16) = *(uint128_t *)&g_14abb6900;
    a1->f0x20_64 = 0xffffffff;
    a1->f0x28_32 = 0;
    a1->f0x2c_8 = (a1->f0x2c_8 & 0xc0) | 0x20;
    a1->f0x5f_8 = 0;
    a1->f0x40_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 48) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 71) = 0;
    a1->f0x54_64 = 0;
    return a1;
}

struct s_141757750_0 *sub_141757750(struct s_141757750_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10;

    sub_14528eee0(a1);
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 24)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 48)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 72)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 96)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 120)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 144)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 168)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 192)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 216)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 240)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 264)));
    a1->f0x128_32 = 0;
    a1->f0x120_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 304) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 312) = 0xffffffffffffffff;
    a1->f0x140_8 = 1;
    *(uint64_u *)(((char *)((void *)a1)) + 324) = 0x1ffff;
    *(uint64_u *)(((char *)((void *)a1)) + 332) = 0;
    a1->f0x154_64 = 0xffffffffffffffff;
    a1->f0x15c_8 = 1;
    *(uint64_u *)(((char *)((void *)a1)) + 352) = 0x1ffff;
    *(uint64_u *)(((char *)((void *)a1)) + 360) = 0;
    a1->f0x170_64 = 0xffffffffffffffff;
    a1->f0x178_8 = 1;
    *(uint64_u *)(((char *)((void *)a1)) + 380) = 0x1ffff;
    *(uint64_u *)(((char *)((void *)a1)) + 388) = 0;
    a1->f0x18c_64 = 0xffffffffffffffff;
    a1->f0x194_8 = 1;
    *(uint64_u *)(((char *)((void *)a1)) + 408) = 0x1ffff;
    *(uint64_u *)(((char *)((void *)a1)) + 416) = 0;
    a1->f0x1a8_64 = 0xffffffffffffffff;
    v1 = ((char *)((void *)a1)) + 448;
    a1->f0x1b0_8 = 1;
    a1->f0x1b4_64 = 0x1ffff;
    a1->f0x1bc_32 = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(v1)), 0);
    v2 = ((char *)((void *)a1)) + 472;
    *(uint128_t *)v1 = *(uint128_t *)&g_14abb6900;
    a1->f0x1d0_32 = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(v2)), 0);
    v3 = ((char *)((void *)a1)) + 496;
    *(uint128_u *)v2 = *(uint128_t *)&g_14abb6900;
    a1->f0x1e8_32 = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(v3)), 0);
    v4 = ((char *)((void *)a1)) + 520;
    *(uint128_t *)v3 = *(uint128_t *)&g_14abb6900;
    a1->f0x200_32 = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(v4)), 0);
    v5 = ((char *)((void *)a1)) + 544;
    *(uint128_u *)v4 = *(uint128_t *)&g_14abb6900;
    a1->f0x218_32 = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(v5)), 0);
    v6 = ((char *)((void *)a1)) + 568;
    *(uint128_t *)v5 = *(uint128_t *)&g_14abb6900;
    a1->f0x230_32 = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(v6)), 0);
    v7 = ((char *)((void *)a1)) + 592;
    *(uint128_u *)v6 = *(uint128_t *)&g_14abb6900;
    a1->f0x248_32 = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(v7)), 0);
    v8 = ((char *)((void *)a1)) + 616;
    *(uint128_t *)v7 = *(uint128_t *)&g_14abb6900;
    a1->f0x260_32 = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(v8)), 0);
    v9 = ((char *)((void *)a1)) + 640;
    *(uint128_u *)v8 = *(uint128_t *)&g_14abb6900;
    a1->f0x278_32 = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(v9)), 0);
    v10 = ((char *)((void *)a1)) + 664;
    *(uint128_t *)v9 = *(uint128_t *)&g_14abb6900;
    a1->f0x290_32 = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(v10)), 0);
    *(uint128_u *)v10 = *(uint128_t *)&g_14abb6900;
    a1->f0x2a8_32 = 0;
    a1->f0x2b0_32 = 0;
    a1->f0x2c0_8 = 0;
    a1->f0x2c4_64 = 0xffffffff;
    a1->f0x2cc_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 736) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 744) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 752) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 760) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 768) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 776) = 0x3f800000;
    *(v256_u *)(((char *)((void *)a1)) + 801) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 784) = v256(0, 0, 0, 0);
    a1->f0x344_64 = 0xffffffff;
    a1->f0x34c_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 864) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 872) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 880) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 888) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 896) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 904) = 0x3f800000;
    a1->f0x3c8_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 929) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 912) = v256(0, 0, 0, 0);
    a1->f0x3c4_32 = 0xffffffff;
    a1->f0x3cc_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 992) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 1000) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1008) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 1016) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1024) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1032) = 0x3f800000;
    *(v256_u *)(((char *)((void *)a1)) + 1057) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1040) = v256(0, 0, 0, 0);
    a1->f0x444_64 = 0xffffffff;
    a1->f0x44c_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1120) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 1128) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1136) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 1144) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1152) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1160) = 0x3f800000;
    *(v256_u *)(((char *)((void *)a1)) + 1185) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1168) = v256(0, 0, 0, 0);
    a1->f0x4c4_64 = 0xffffffff;
    a1->f0x4cc_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1248) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 1256) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1264) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 1272) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1280) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1288) = 0x3f800000;
    *(v256_u *)(((char *)((void *)a1)) + 1316) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1296) = v256(0, 0, 0, 0);
    sub_141757b50(((struct s_141757b50_0 *)(((char *)((void *)a1)) + 1360)));
    sub_141757b50(((struct s_141757b50_0 *)(((char *)((void *)a1)) + 2124)));
    a1->f0xb48_64 = 0;
    return a1;
}

struct s_141757b50_0 *sub_141757b50(struct s_141757b50_0 *a1)
{
    uint128_t xmm0;
    uint128_t v1;

    v1 = v_eq32x4(xmm0, xmm0);
    a1->f0x0_32 = 0xffffffff;
    a1->f0x4_64 = 0;
    a1->f0xc_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 16) = v1;
    a1->f0x20_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 36) = v1;
    a1->f0x34_32 = 0;
    a1->f0x38_8 = 1;
    *(uint64_u *)(((char *)((void *)a1)) + 60) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 68) = 0x3f80000000000000;
    a1->f0x4c_32 = 0xffffffff;
    a1->f0x50_64 = 0;
    a1->f0x58_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 92) = v1;
    a1->f0x6c_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 112) = v1;
    a1->f0x80_32 = 0;
    a1->f0x84_8 = 1;
    *(uint64_u *)(((char *)((void *)a1)) + 136) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 144) = 0x3f80000000000000;
    a1->f0x98_32 = 0xffffffff;
    a1->f0xa4_8 = 0;
    a1->f0x9c_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 168) = v1;
    a1->f0xb8_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 188) = v1;
    a1->f0xcc_32 = 0;
    a1->f0xd0_8 = 1;
    *(uint64_u *)(((char *)((void *)a1)) + 212) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 220) = 0x3f80000000000000;
    a1->f0xe4_32 = 0xffffffff;
    a1->f0xf0_8 = 0;
    a1->f0xe8_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 244) = v1;
    a1->f0x104_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 264) = v1;
    a1->f0x118_32 = 0;
    a1->f0x11c_8 = 1;
    *(uint64_u *)(((char *)((void *)a1)) + 288) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 296) = 0x3f80000000000000;
    a1->f0x130_32 = 0xffffffff;
    a1->f0x13c_8 = 0;
    a1->f0x134_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 320) = v1;
    a1->f0x150_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 340) = v1;
    a1->f0x168_8 = 1;
    a1->f0x164_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 364) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 372) = 0x3f80000000000000;
    a1->f0x17c_32 = 0xffffffff;
    a1->f0x188_8 = 0;
    a1->f0x180_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 396) = v1;
    a1->f0x19c_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 416) = v1;
    a1->f0x1b0_32 = 0;
    a1->f0x1b4_8 = 1;
    *(uint64_u *)(((char *)((void *)a1)) + 440) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 448) = 0x3f80000000000000;
    a1->f0x1c8_32 = 0xffffffff;
    a1->f0x1d4_8 = 0;
    a1->f0x1cc_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 472) = v1;
    a1->f0x1e8_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 492) = v1;
    a1->f0x1fc_32 = 0;
    a1->f0x200_8 = 1;
    *(uint64_u *)(((char *)((void *)a1)) + 516) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 524) = 0x3f80000000000000;
    a1->f0x214_32 = 0xffffffff;
    a1->f0x220_8 = 0;
    a1->f0x218_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 548) = v1;
    a1->f0x234_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 568) = v1;
    a1->f0x248_32 = 0;
    a1->f0x24c_8 = 1;
    *(uint64_u *)(((char *)((void *)a1)) + 592) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 600) = 0x3f80000000000000;
    a1->f0x260_32 = 0xffffffff;
    a1->f0x26c_8 = 0;
    a1->f0x264_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 624) = v1;
    a1->f0x280_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 644) = v1;
    a1->f0x294_32 = 0;
    a1->f0x298_8 = 1;
    *(uint64_u *)(((char *)((void *)a1)) + 668) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 676) = 0x3f80000000000000;
    a1->f0x2ac_32 = 0xffffffff;
    a1->f0x2b8_8 = 0;
    a1->f0x2b0_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 700) = v1;
    a1->f0x2cc_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 720) = v1;
    a1->f0x2e0_32 = 0;
    a1->f0x2e4_8 = 1;
    *(uint64_u *)(((char *)((void *)a1)) + 744) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 752) = 0x3f80000000000000;
    a1->f0x2f8_32 = 0;
    return a1;
}
