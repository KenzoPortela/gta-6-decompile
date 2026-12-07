#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c39b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/physics/physics_1402e9420.h"
#include "americas/src/sub_story/game/scene/scene_1402e9ee0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/scene/scene_140638650.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1410c39b0(void *a1, uint64_t a2, uint32_t a3, struct class_14651f970 *a4)
{
    struct s_1410c39b0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_1410c39b0_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x60000 && *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 30) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 480) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab110));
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
                a4 = ((struct class_14651f970 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_14651f970 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab110));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 30) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_1410c3ae0(struct s_1410c3ae0_0 *a1, uint64_t a2, struct s_1410c3ae0_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = class_14651f970__vf1_off1(a3);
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

void sub_1410c3b30(struct s_1410c3b30_0 *a1, uint64_t a2)
{
    struct s_1410c3b30_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1410c3b30_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 130) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1032)));
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab110));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

uint64_t class_14651f970__vf1_off1(struct s_1410c3b80_0 *a1)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;

    v1 = a1->f0x8_64;
    v2 = ((char *)((void *)a1)) + 1216;
    *(v256_u *)(((char *)((void *)a1)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 96) = v256(0, 0, 0, 0);
    a1->f0x620_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1200) = 0;
    a1->f0x634_32 = 0xe4df46d5;
    *(v256_u *)(((char *)((void *)a1)) + 1596) = v256(0, 0, 0, 0);
    a1->f0x65c_8 = 255;
    a1->f0x660_64 = 0xffffffff00000000;
    a1->f0x680_32 = 0;
    if ((uint8_t)sub_144e72530(*(uint32_u *)((v1 & 0xfffffffffffffff0) + 156)) != 0) {
        v3 = 0x41f00000;
    } else {
        v3 = 0x40c00000;
    }
    sub_14007b780(((struct s_14007b770_0 *)(v2)), 1.0f, 1.0f, 0.0f, v3);
    a1->f0x66c_16 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1572) = 0;
    a1->f0x671_16 = 1;
    a1->f0x684_8 = 0;
    a1->f0x674_16 = 0;
    a1->f0x678_64 = 0xffffffff00000000;
    sub_1410c4270(a1);
    sub_1405ef910(((struct s_1405ef910_0 *)(((char *)((void *)a1)) + 1392)));
    sub_1405ef910(((struct s_1405ef910_0 *)(((char *)((void *)a1)) + 1416)));
    sub_1405ef910(((struct s_1405ef910_0 *)(((char *)((void *)a1)) + 1440)));
    sub_1405ef910(((struct s_1405ef910_0 *)(((char *)((void *)a1)) + 1464)));
    *(uint128_t *)(((char *)((void *)a1)) + 1552) = 0;
    a1->f0x5d0_64 = sub_1410c3de0(((void *)(a1->f0x8_64 & 0xfffffffffffffff0)));
    *(uint64_u *)(((char *)((void *)a1)) + 1248) = 0x3b449ba63b449ba6;
    *(uint64_u *)(((char *)((void *)a1)) + 1256) = 0x3b449ba63b449ba6;
    *(uint64_u *)(((char *)((void *)a1)) + 1264) = 0x3b449ba63b449ba6;
    *(uint64_u *)(((char *)((void *)a1)) + 1272) = 0x3b449ba63b449ba6;
    *(uint64_u *)(((char *)((void *)a1)) + 1280) = 0x3dcccccd3dcccccd;
    *(uint64_u *)(((char *)((void *)a1)) + 1288) = 0x3dcccccd3dcccccd;
    *(uint64_u *)(((char *)((void *)a1)) + 1296) = 0x3b449ba63b449ba6;
    *(uint64_u *)(((char *)((void *)a1)) + 1304) = 0x3b449ba63b449ba6;
    *(uint64_u *)(((char *)((void *)a1)) + 1312) = 0x3b449ba63b449ba6;
    *(uint64_u *)(((char *)((void *)a1)) + 1320) = 0x3b449ba63b449ba6;
    *(uint64_u *)(((char *)((void *)a1)) + 1328) = 0x3dcccccd3dcccccd;
    *(uint64_u *)(((char *)((void *)a1)) + 1336) = 0x3dcccccd3dcccccd;
    *(uint64_u *)(((char *)((void *)a1)) + 1344) = 0x3f0000003f000000;
    *(uint64_u *)(((char *)((void *)a1)) + 1352) = 0x3f0000003f000000;
    *(uint64_u *)(((char *)((void *)a1)) + 1360) = 0x453b8000453b8000;
    *(uint64_u *)(((char *)((void *)a1)) + 1368) = 0x453b8000453b8000;
    a1->f0x560_8 = a1->f0x560_8 & 0xfe;
    a1->f0x4b8_64 = sub_1410c3d60(a1->f0x8_64);
    return sub_1402e9ee0(a1);
}

uint64_t sub_1410c3d60(uint64_t a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)((a1 & 0xfffffffffffffff0) + 32) + 612)) == 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_144e63cc0(a1) == 0), 1)) {
            return 0;
        }
        v1 = 0x470899e1;
    } else {
        v1 = 0x4a7f0e41;
    }
    return sub_1410c3db0(v1);
}

uint64_t sub_1410c3db0(uint32_t a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint16_u *)&g_1499a3fa8;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1499a3fa0;
        v3 = (uint64_t)v1 * 56;
        do {
            if (*(uint32_u *)v2 == a1) {
                return (uint64_t)v2;
            }
            v2 = ((char *)(v2)) + 56;
            v3 = v3 - 56;
        } while (v3 != 0);
    }
    return 0;
}

uint64_t sub_1410c3de0(void *a1)
{
    struct s_1410c3de0_32 *v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1498f6aa8)));
    v1 = (struct s_1410c3de0_32 *)&g_1498f6a10;
    for (;;) {
        v1 = (struct s_1410c3de0_32 *)v1->f0x0_64;
        if (v1 == NULL) break;
        if (((uint64_t)(sub_1404e2c40(v1->f0xc_32))) == (uint64_t)a1) break;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f6aa8)));
    return (uint64_t)v1;
}

struct class_14651f970 *class_14651f970::ctor()
{
    struct class_14651f970 *self = this;
    uint64_t v1, v2;
    void *v3, *v4, *v5, *v6;

    self->f0x8_64 = 0;
    self->vt = ((struct class_14651f970_vtbl *)((void *)&g_14651f970));
    *(uint64_u *)(((char *)((void *)self)) + 240) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 248) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 256) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 264) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 272) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 280) = 0x3f800000;
    *(v256_u *)(((char *)((void *)self)) + 320) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 288) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 348) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)self)) + 384) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 392) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 400) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 408) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 416) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 424) = 0x3f800000;
    *(v256_u *)(((char *)((void *)self)) + 464) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 432) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 492) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)self)) + 528) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 536) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 544) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 552) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 560) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 568) = 0x3f800000;
    *(v256_u *)(((char *)((void *)self)) + 608) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 576) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 636) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)self)) + 672) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 680) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 688) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 696) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 704) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 712) = 0x3f800000;
    *(v256_u *)(((char *)((void *)self)) + 752) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 720) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 780) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 880) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 896) = v256(0, 0, 0, 0);
    self->f0x3b8_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)self)) + 936) = 0;
    *(v256_u *)(((char *)((void *)self)) + 960) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 976) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)self)) + 1016) = 0;
    self->f0x408_64 = 0xffffffff00000000;
    *(v256_u *)(((char *)((void *)self)) + 1056) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1040) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)self)) + 1096) = 0;
    self->f0x458_32 = 0;
    self->f0x45c_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)self)) + 1136) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1120) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)self)) + 1176) = 0;
    self->f0x4a8_64 = 0xffffffff00000000;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        self->f0x4b0_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        self->f0x4b4_32 = 0;
    }
    sub_14007b770(((struct s_14007b770_0 *)(((char *)((void *)self)) + 1216)));
    *(uint64_u *)(((char *)((void *)self)) + 1248) = 0x3b449ba63b449ba6;
    *(uint64_u *)(((char *)((void *)self)) + 1256) = 0x3b449ba63b449ba6;
    *(uint64_u *)(((char *)((void *)self)) + 1264) = 0x3b449ba63b449ba6;
    *(uint64_u *)(((char *)((void *)self)) + 1272) = 0x3b449ba63b449ba6;
    *(uint64_u *)(((char *)((void *)self)) + 1280) = 0x3dcccccd3dcccccd;
    *(uint64_u *)(((char *)((void *)self)) + 1288) = 0x3dcccccd3dcccccd;
    *(uint64_u *)(((char *)((void *)self)) + 1296) = 0x3b449ba63b449ba6;
    *(uint64_u *)(((char *)((void *)self)) + 1304) = 0x3b449ba63b449ba6;
    *(uint64_u *)(((char *)((void *)self)) + 1312) = 0x3b449ba63b449ba6;
    *(uint64_u *)(((char *)((void *)self)) + 1320) = 0x3b449ba63b449ba6;
    *(uint64_u *)(((char *)((void *)self)) + 1328) = 0x3dcccccd3dcccccd;
    *(uint64_u *)(((char *)((void *)self)) + 1336) = 0x3dcccccd3dcccccd;
    *(uint64_u *)(((char *)((void *)self)) + 1344) = 0x3f0000003f000000;
    *(uint64_u *)(((char *)((void *)self)) + 1352) = 0x3f0000003f000000;
    *(uint64_u *)(((char *)((void *)self)) + 1360) = 0x453b8000453b8000;
    *(uint64_u *)(((char *)((void *)self)) + 1368) = 0x453b8000453b8000;
    self->f0x560_8 = self->f0x560_8 & 0xfe;
    self->f0x57c_64 = 0xffffffff00000000;
    self->f0x584_16 = 0xffff;
    self->f0x594_64 = 0xffffffff00000000;
    self->f0x59c_16 = 0xffff;
    self->f0x5ac_64 = 0xffffffff00000000;
    self->f0x5b4_16 = 0xffff;
    self->f0x5c4_64 = 0xffffffff00000000;
    self->f0x5cc_16 = 0xffff;
    self->f0x634_32 = 0;
    self->f0x668_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)v1 == 0) {
        self->f0x678_32 = 0;
    }
    self->f0x66e_32 = 0x1000000;
    v3 = ((char *)((void *)self)) + 1464;
    v4 = ((char *)((void *)self)) + 1440;
    v5 = ((char *)((void *)self)) + 1416;
    v6 = ((char *)((void *)self)) + 1392;
    self->f0x638_32 = 0;
    self->f0x66c_8 = 0;
    self->f0x673_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1504) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1520) = v256(0, 0, 0, 0);
    self->f0x684_8 = 0;
    sub_1410c4270(((struct s_1402e9420_0 *)(self)));
    *(v256_u *)(((char *)((void *)self)) + 208) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 176) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 16) = v256(0, 0, 0, 0);
    self->f0x634_32 = 0xe4df46d5;
    *(uint128_t *)&self->f0x4b0_32 = 0;
    self->f0x65c_8 = 255;
    self->f0x654_32 = 0;
    sub_1405ef910(((struct s_1405ef910_0 *)(v6)));
    sub_1405ef910(((struct s_1405ef910_0 *)(v5)));
    sub_1405ef910(((struct s_1405ef910_0 *)(v4)));
    sub_1405ef910(((struct s_1405ef910_0 *)(v3)));
    *(uint128_t *)(((char *)((void *)self)) + 1552) = 0;
    self->f0x5d0_64 = 0;
    self->f0x330_64 = 0xffffffffffffffff;
    return self;
}
