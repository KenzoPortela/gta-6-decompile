#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140f0fcb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/stats/stats_14034c5a0.h"
#include "americas/src/sub_story/game/peds/peds_140392ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_140462620.h"
#include "americas/src/sub_story/game/audio/audio_1406333a0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1bec0.h"
#include "americas/src/sub_story/game/network/network_140d5cf40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/scene/scene_142966d30.h"
#include "americas/src/sub_story/game/scene/scene_142966e50.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528eee0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d4bd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140f0fcb0(void *a1, uint64_t a2, uint32_t a3, struct class_146303260 *a4)
{
    struct s_140f0fcb0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_140f0fcb0_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x60000 && *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 33) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 528) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab128));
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
                a4 = ((struct class_146303260 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146303260 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab128));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 33) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_140f0fde0(struct s_140f0fde0_0 *a1, uint64_t a2, struct s_140f0fde0_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = class_146303260__vf1_off1(((struct s_140392f60_0 *)(a3)));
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

uint64_t class_146303260__vf1_off1(struct s_140f0fea0_0 *a1)
{
    sub_140f0fea0(a1);
    return sub_1454d4bd0(((struct s_1454d4bd0_0 *)(a1)));
}

void sub_140f0fe50(struct s_140f0fe50_0 *a1, uint64_t a2)
{
    struct s_140f0fe50_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140f0fe50_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 133) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1056)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab128));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void sub_140f0fea0(struct s_140f0fea0_0 *a1)
{
    struct s_140f0fea0_32 *v1;
    uint32_t v2, v5, v11, v13, v19;
    void *v3, *v10, *v18;
    uint16_t v4, v12;
    struct s_140f0fea0_33 *v6, *v8, *v14, *v16;
    uint64_t v7, v9, v15, v17;
    uint32_t local_24;

    local_24 = 0;
    v1 = (struct s_140f0fea0_32 *)sub_142966d30(a1, &local_24);
    if (v1 == NULL) {
        return;
    }
    v2 = local_24;
    if (a1->f0x1c_32 == v2) {
        return;
    }
    a1->f0x1c_32 = v2;
    v3 = ((char *)((void *)a1)) + 36;
    v4 = v1->f0x10_16;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v6 = (struct s_140f0fea0_33 *)v1->f0x8_64;
        v7 = v4;
        v8 = v6;
        do {
            v9 = v7 >> 1;
            v10 = ((char *)((void *)v8)) + ((v9 + (v7 & 0xfffffffffffffffe)) << 3);
            v11 = *(uint32_u *)v10;
            v7 = v11 > 0x839abc00 ? v9 : ~v9 + v7;
            v8 = (struct s_140f0fea0_33 *)(v11 < 0x839abc01 ? (uint64_t)v10 + 24 : (uint64_t)v8);
        } while ((int64_t)v7 > 0);
        if ((uint64_t)v8 == (uint64_t)v6 + (uint64_t)v4 * 24) {
            v5 = 0;
        } else if (v8->f0x0_32 != 0x839abc01) {
            v5 = 0;
        } else {
            v5 = v8->f0x14_32;
        }
    }
    sub_140f10420(v3, 0, v5);
    if (a1->f0x240_32 != 0 && a1->f0x244_8 == 0) {
        a1->f0x240_32 = v5;
    }
    if (a1->f0x274_32 != 0 && a1->f0x278_8 == 0) {
        a1->f0x274_32 = v5;
    }
    if (a1->f0x2a8_32 != 0 && a1->f0x2ac_8 == 0) {
        a1->f0x2a8_32 = v5;
    }
    v12 = v1->f0x10_16;
    if (v12 == 0) {
        v13 = 0;
    } else {
        v14 = (struct s_140f0fea0_33 *)v1->f0x8_64;
        v15 = v12;
        v16 = v14;
        do {
            v17 = v15 >> 1;
            v18 = ((char *)((void *)v16)) + ((v17 + (v15 & 0xfffffffffffffffe)) << 3);
            v19 = *(uint32_u *)v18;
            v15 = v19 > 0x68ee4fac ? v17 : ~v17 + v15;
            v16 = (struct s_140f0fea0_33 *)(v19 < 0x68ee4fad ? (uint64_t)v18 + 24 : (uint64_t)v16);
        } while ((int64_t)v15 > 0);
        if ((uint64_t)v16 == (uint64_t)v14 + (uint64_t)v12 * 24 || v16->f0x0_32 != 0x68ee4fad) {
            v13 = 0;
        } else {
            v13 = v16->f0x14_32;
        }
    }
    sub_140f10420(v3, 1, v13);
    if (a1->f0x248_32 != 0 && a1->f0x24c_8 == 0) {
        a1->f0x248_32 = v13;
    }
    if (a1->f0x27c_32 != 0 && a1->f0x280_8 == 0) {
        a1->f0x27c_32 = v13;
    }
    if (a1->f0x2b0_32 != 0 && a1->f0x2b4_8 == 0) {
        a1->f0x2b0_32 = v13;
    }
    if ((uint8_t)sub_142966e50(a1->f0x12_16, a1->f0x58_32) != 0) {
        a1->f0x18_8 = a1->f0x18_8 | 6;
    }
    sub_142966e60(a1, 1, 0);
    return;
}

struct class_146303260 *class_146303260::ctor()
{
    struct class_146303260 *self = this;
    uint64_t v1;
    void *v2, *v3, *v4, *v5, *v7;
    v256_t v6, v8, v9;
    uint32_t v10;

    self->f0x8_64 = 0;
    self->vt = ((struct class_146303260_vtbl *)((void *)&g_146303260));
    self->f0x10_8 = 0;
    self->f0x12_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v1 == 0) {
        self->f0x18_32 = 0;
    }
    v2 = ((char *)((void *)self)) + 36;
    self->f0x1c_64 = 0;
    sub_140f10430(((struct s_140f10430_0 *)(v2)));
    sub_14525fbb0(((char *)((void *)self)) + 88);
    ((struct class_1463b6720 *)((struct class_1463b6720 *)((uint64_t)self + 96)))->ctor();
    ((struct class_14633ab30 *)((struct class_14633ab30 *)((uint64_t)self + 160)))->ctor();
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 288)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 312)));
    v3 = ((char *)((void *)self)) + 568;
    self->f0x158_64 = (uint64_t)self + 352;
    self->f0x150_64 = 1;
    self->f0x1d0_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 400) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 368) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 424) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)self)) + 468) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)self)) + 476) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)self)) + 484) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 492) = 0x1ffff00000000;
    self->f0x200_64 = 127;
    self->f0x1f8_64 = 0xffffffff00000000;
    self->f0x208_32 = 0;
    self->f0x214_64 = 0x2000003e8;
    self->f0x21c_32 = 0;
    self->f0x220_64 = (uint64_t)&self->f0x228_32;
    self->f0x228_32 = 0;
    self->f0x230_32 = 0;
    sub_140f10430(((struct s_140f10430_0 *)(v3)));
    v4 = ((char *)((void *)self)) + 620;
    sub_140f10430(((struct s_140f10430_0 *)(v4)));
    v5 = ((char *)((void *)self)) + 672;
    sub_140f10430(((struct s_140f10430_0 *)(v5)));
    self->f0x2e0_32 = 0;
    self->f0x310_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 752) = v256(0, 0, 0, 0);
    self->f0x2e8_64 = (uint64_t)&g_146305830;
    *(uint128_u *)(((char *)((void *)self)) + 792) = 0;
    self->f0x328_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 816) = 0;
    self->f0x340_32 = 0;
    *(v256_u *)&self->f0x3a8_32 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 880) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x390_32 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 848) = v256(0, 0, 0, 0);
    self->f0x378_32 = 2;
    *(uint128_u *)(((char *)((void *)self)) + 944) = 0;
    self->f0x3c0_16 = 0;
    self->f0x348_64 = (uint64_t)&g_146305840;
    self->f0x390_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 896) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 920) = 0;
    self->f0x3a8_32 = 0;
    self->f0x37c_32 = 2;
    *(uint128_u *)(((char *)((void *)self)) + 968) = 0;
    self->f0x3d8_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 992) = 0;
    self->f0x3f0_32 = 0x1ffff;
    *(v256_u *)(((char *)((void *)self)) + 1044) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1012) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1072) = v256(0, 0, 0, 0);
    self->f0x3f8_64 = (uint64_t)&g_146305860;
    *(v256_u *)(((char *)((void *)self)) + 1144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1160) = v256(0, 0, 0, 0);
    self->f0x450_64 = (uint64_t)&g_146305860;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)v1 == 0) {
        self->f0x4a8_32 = 0;
    }
    sub_140f10420(v2, 0, 0);
    sub_140f10420(v2, 1, 0);
    v6 = *(v256_u *)v2;
    v7 = ((char *)((void *)self)) + 56;
    *(v256_u *)(((char *)((void *)self)) + 588) = *(v256_u *)v7;
    *(v256_u *)v3 = v6;
    self->f0x2d4_32 = 0xffffffff;
    v8 = *(v256_u *)v2;
    *(v256_u *)(((char *)((void *)self)) + 640) = *(v256_u *)v7;
    *(v256_u *)v4 = v8;
    self->f0x2d8_32 = 0xffffffff;
    v9 = *(v256_u *)v2;
    *(v256_u *)(((char *)((void *)self)) + 692) = *(v256_u *)v7;
    *(v256_u *)v5 = v9;
    self->f0x2dc_32 = 0xffffffff;
    self->f0x1c8_64 = 0xffffffffffffffff;
    self->f0x2e4_32 = 0;
    v10 = atomic_add32((uint64_t)&self->f0xa8_32, 1);
    return self;
}

int32_t sub_140f10420(void *a1, uint32_t a2, uint32_t a3)
{
    *(uint32_u *)(((char *)(a1)) + ((uint64_t)a2 << 3) + 8) = a3;
    return a2;
}

struct s_140f10430_0 *sub_140f10430(struct s_140f10430_0 *a1)
{
    a1->f0x0_32 = 8;
    a1->f0x4_8 = 0;
    a1->f0x8_32 = 0;
    a1->f0xc_8 = 0;
    a1->f0x10_32 = 0;
    a1->f0x14_8 = 0;
    a1->f0x18_32 = 0;
    a1->f0x1c_8 = 0;
    a1->f0x20_32 = 0;
    a1->f0x24_8 = 0;
    a1->f0x28_32 = 0;
    a1->f0x2c_8 = (a1->f0x2c_8 & 0xfc) + 1;
    a1->f0x2d_8 = 0;
    a1->f0x30_32 = a1->f0x30_32 & 0xc0000000;
    return a1;
}
