#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140c9e9a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1403ab770.h"
#include "americas/src/sub_story/game/renderer/renderer_14044f330.h"
#include "americas/src/sub_story/game/task/ai_1406294e0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/control/control_140deb060.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/peds/peds_140fc6050.h"
#include "americas/src/sub_story/game/script/script_1414a2ee0.h"
#include "americas/src/sub_story/game/script/script_1414a2f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/script/script_141f94030.h"
#include "americas/src/sub_story/game/script/script_141f94090.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd3290.h"
#include "americas/src/sub_story/game/peds/peds_142789730.h"
#include "americas/src/sub_story/game/peds/peds_142d3cdd0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/system/system_1454e2760.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fac50.h"

uint64_t sub_140c9e9a0(void *a1, uint64_t a2, uint32_t a3, struct class_146303640 *a4)
{
    struct s_140c9e9a0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_140c9e9a0_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x60000 && *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 37) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 592) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab140));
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
                a4 = ((struct class_146303640 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146303640 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab140));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 37) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_140c9ead0(struct s_140c9ead0_0 *a1, uint64_t a2, struct s_140c9ead0_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_146303640 *)((struct class_146303640 *)a3))->vf1();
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

void sub_140c9eb20(struct s_140c9eb20_0 *a1, uint64_t a2)
{
    struct s_140c9eb20_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140c9eb20_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 137) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1088)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab140));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

uint64_t class_146303640::vf1()
{
    void *v1, *v2, *v4, *v5;
    uint128_t v3;
    struct s_140c9eb70_32 *v6;
    uint32_t v7, v9, v12;
    uint64_t v8, v11, v14;
    struct s_140c9eb70_33 *v10;
    uint16_t v13;
    struct s_140c9eb70_36 *v15;
    uint128_t local_78;
    uint8_t local_68[24];
    uint8_t local_50[45];

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    ((struct class_146369ae0 *)((struct class_146369ae0 *)local_50))->ctor(v1);
    v2 = ((char *)((void *)this)) + 4128;
    this->f0x1028_64 = *(uint64_u *)&local_50[8];
    ((struct class_146369b40 *)((struct class_146369b40 *)local_50))->ctor(v1);
    this->f0x1038_64 = *(uint64_u *)&local_50[8];
    v3 = *(uint128_u *)&local_50[16];
    *(uint128_u *)(((char *)((void *)this)) + 4173) = *(uint128_u *)&local_50[29];
    *(uint128_u *)(((char *)((void *)this)) + 4160) = v3;
    ((struct class_146369b10 *)((struct class_146369b10 *)local_50))->ctor(v1);
    this->f0x1068_64 = *(uint64_u *)&local_50[8];
    this->f0x1080_64 = *(uint64_u *)&local_50[32];
    *(uint128_u *)(((char *)((void *)this)) + 4208) = *(uint128_u *)&local_50[16];
    sub_140c9ee00(((struct s_14098cbc0_0 *)(((char *)((void *)this)) + 4080)), v1, v2);
    this->f0x1a0_64 = (uint64_t)v1;
    sub_140c9ed90(this);
    sub_140c9eef0(((struct s_140c9eef0_0 *)(((char *)((void *)this)) + 640)), v1);
    sub_140c9ed70(((struct s_140001830_35 *)(((char *)((void *)this)) + 3648)));
    sub_140c9ed70(((struct s_140001830_35 *)(((char *)((void *)this)) + 3672)));
    v4 = ((char *)((void *)this)) + 4432;
    local_78 = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144dc3790(&local_78, local_68);
    sub_140c9ee60(((struct s_1403ab770_0 *)(v4)), local_68);
    this->sub_140c9ef60(((struct s_140c9ef60_1 *)(v1)));
    v5 = ((char *)(v1)) + 156;
    v6 = (struct s_140c9eb70_32 *)sub_14501d0a0(*(uint32_u *)v5);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v7 = v6->f0x160_32;
        if (v7 != 0) {
            v8 = v7;
            goto L_b3;
        }
    }
    v9 = *(uint32_u *)v5;
    v10 = (struct s_140c9eb70_33 *)sub_144ef6310(v9);
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        v11 = ((uint64_t)(sub_140fc6620(v10->f0x24_32)));
        if (v11 != 0) {
            v12 = *(uint32_u *)v11;
            if (v12 != 0) {
                v8 = v12;
                goto L_b3;
            }
        }
    }
    v13 = *(uint16_u *)(sub_144e59150(v9) + 348);
    v8 = *(uint32_u *)(((char *)(sub_144ef6450(v13))) + 56);
L_b3:
    v14 = sub_140c9ed50(v8);
    if (v14 != 0) {
        sub_140c9ed60(this, ((void *)(v14)));
    }
    v15 = (struct s_140c9eb70_36 *)sub_144e59150(*(uint32_u *)v5);
    if (v15 == NULL) {
        return (uint64_t)v15;
    }
    if (__builtin_expect(!!((v15->f0x2b_8 & 2) != 0), 0)) {
        sub_1456fac50(this);
    } else {
        v15 = (struct s_140c9eb70_36 *)sub_144ef62d0(((struct s_14003a110_32 *)(v15)), 0);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v15 != 0), 0)) {
            this->f0x15ac_32 = 0x43960000;
        }
    }
    return (uint64_t)v15;
}

uint64_t sub_140c9ed50(uint32_t a1)
{
    return ((uint64_t)(sub_1454e2760(a1)));
}

void sub_140c9ed60(struct s_140c9ed60_0 *a1, void *a2)
{
    a1->f0x1568_64 = (uint64_t)a2;
    return;
}

void sub_140c9ed70(struct s_140c9ed70_0 *a1)
{
    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    return;
}

void sub_140c9ed90(struct s_140c9ed90_0 *a1)
{
    a1->f0x24_8 = (a1->f0x24_8 & 0xfc) + 1;
    return;
}

struct class_146369ae0 *class_146369ae0::ctor(void *a2)
{
    ((struct class_146369ab0 *)((struct class_146369ab0 *)this))->ctor(a2);
    this->vt = ((struct class_146369ae0_vtbl *)((void *)&g_146369ae0));
    return this;
}

struct class_146369ab0 *class_146369ab0::ctor(void *a2)
{
    this->ctor_2(((uint64_t)(a2)));
    this->vt = ((struct class_146369ab0_vtbl *)((void *)&g_146369ab0));
    return this;
}

struct class_146369ab0 *class_146369ab0::ctor_2(uint64_t a2)
{
    this->vt = ((struct class_146369ab0_vtbl *)((void *)&g_146369ab0));
    this->f0x8_64 = a2;
    return this;
}

void *sub_140c9ee00(struct s_140c9ee00_0 *a1, void *a2, void *a3)
{
    void *v1;

    a1->f0x28_64 = (uint64_t)a2;
    a1->f0x0_64 = (uint64_t)a3;
    v1 = ((char *)(a3)) + 16;
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x10_64 = (uint64_t)a3 + 64;
    a1->f0x18_64 = 0;
    return v1;
}

struct class_146369b10 *class_146369b10::ctor(void *a2)
{
    ((struct class_146369ab0 *)((struct class_146369ab0 *)this))->ctor_2(((uint64_t)(a2)));
    this->vt = ((struct class_146369b10_vtbl *)((void *)&g_146369b10));
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x33f800000;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x33f800000;
    this->f0x20_32 = 2;
    return this;
}

void sub_140c9ee60(struct s_140c9ee60_0 *a1, void *a2)
{
    uint32_t v1;

    *(uint128_t *)a1 = *(uint128_t *)a2;
    *(uint64_u *)(((char *)((void *)a1)) + 48) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 56) = 0x3f800000;
    v1 = a1->f0x72_16;
    a1->f0x70_16 = 0xffff;
    a1->f0x58_64 = 0xffffffffffff;
    a1->f0x60_32 = 0;
    a1->f0x72_16 = (v1 & 0xfffffc20) + 1;
    return;
}

struct class_146369b40 *class_146369b40::ctor(void *a2)
{
    ((struct class_146369ab0 *)((struct class_146369ab0 *)this))->ctor_2(((uint64_t)(a2)));
    this->vt = ((struct class_146369b40_vtbl *)((void *)&g_146369b40));
    this->f0x10_64 = 0x33f800000;
    this->f0x18_8 = 0;
    this->f0x1c_64 = 0x33f800000;
    this->f0x24_32 = 2;
    this->f0x2c_8 = 0;
    return this;
}

uint64_t sub_140c9eef0(struct s_140c9eef0_0 *a1, void *a2)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0xb30_64 = 0;
    a1->f0xb38_32 = 0;
    a1->f0xbb0_8 = 0;
    a1->f0xd0_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 2784) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 2752) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 2812) = v256(0, 0, 0, 0);
    a1->f0xb1c_32 = 0x40c00000;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140c9ef50)(((struct s_1409e66c0_0 *)(a1)))));
}

void sub_140c9ef50(struct s_140c9ef50_0 *a1)
{
    a1->f0xb2c_32 = 0;
    return;
}

void class_146303640::sub_140c9ef60(struct s_140c9ef60_1 *a2)
{
    struct s_140c9ef60_32 *v1;
    uint32_t v2;
    uint16_t v3;
    void *v4;
    uint64_t v5;
    v256_t v6;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_140c9ef60_32 *)a2->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x248_32;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint16_u *)&g_1499fc960;
    if (v3 == 0) {
        return;
    }
    v4 = *(ptr_u *)&g_1499fc958;
    v5 = v3;
    while (*(uint32_u *)v4 != v2) {
        if (v5 == 1) {
            return;
        }
        v4 = ((char *)(v4)) + 60;
        v5 = v5 - 1;
    }
    v6 = *(v256_u *)v4;
    *(v256_u *)(((char *)((void *)this)) + 4260) = *(v256_u *)(((char *)(v4)) + 28);
    *(v256_u *)(((char *)((void *)this)) + 4232) = v6;
    return;
}

struct class_146303640 *class_146303640::ctor()
{
    struct class_146303640 *self = this;
    uint64_t v1, v2, v3, v5;
    uint8_t v4;

    self->f0x8_64 = 0;
    self->vt = ((struct class_146303640_vtbl *)((void *)&g_146303640));
    *(uint64_u *)(((char *)((void *)self)) + 16) = 0x1ffff;
    *(uint64_u *)(((char *)((void *)self)) + 24) = 0;
    self->f0x20_16 = 255;
    self->f0x22_8 = 1;
    self->f0x23_8 = 1;
    self->f0x24_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        self->f0x25_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        self->f0x26_8 = 0;
    }
    self->f0x27_8 = 0;
    sub_141f94030(((struct s_140005a50_0 *)(((char *)((void *)self)) + 40)));
    self->f0x34_32 = 0xffffffff;
    self->f0x38_64 = 0x3f8000003f800000;
    ((struct class_14634d3a0 *)((struct class_14634d3a0 *)((uint64_t)self + 64)))->ctor();
    ((struct class_14634d3f0 *)((struct class_14634d3f0 *)((uint64_t)self + 208)))->ctor();
    sub_142789730(((struct s_142789730_0 *)(((char *)((void *)self)) + 416)));
    self->f0x280_64 = 0;
    self->f0x2a0_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 656) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 688) = 0;
    self->f0x2c0_64 = 0;
    self->f0x2c8_64 = 0x20ffffffff;
    self->f0x2d0_32 = 0;
    self->f0x2d4_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 728) = 0;
    self->f0x2e8_64 = 0;
    self->f0x2f0_64 = 0x20ffffffff;
    self->f0x2f8_32 = 0;
    self->f0x2fc_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 768) = 0;
    self->f0x310_64 = 0;
    self->f0x318_64 = 0x20ffffffff;
    self->f0x320_32 = 0;
    self->f0x324_8 = 0;
    self->f0x338_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 808) = 0;
    self->f0x340_64 = 0x20ffffffff;
    self->f0x348_32 = 0;
    self->f0x34c_8 = 0;
    self->f0x350_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 864) = 0;
    self->f0x370_64 = 0;
    self->f0x378_64 = 0x20ffffffff;
    self->f0x380_32 = 0;
    self->f0x384_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 912) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 936) = v256(0, 0, 0, 0);
    self->f0x3c8_64 = 0x20ffffffff;
    self->f0x3d0_32 = 0;
    self->f0x3d4_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1016) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 992) = v256(0, 0, 0, 0);
    self->f0x418_64 = 0x20ffffffff;
    self->f0x420_32 = 0;
    self->f0x424_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1096) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1072) = v256(0, 0, 0, 0);
    self->f0x468_64 = 0x20ffffffff;
    self->f0x470_32 = 0;
    self->f0x474_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1176) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1152) = v256(0, 0, 0, 0);
    self->f0x4b8_64 = 0x20ffffffff;
    self->f0x4c0_32 = 0;
    self->f0x4c4_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1256) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1232) = v256(0, 0, 0, 0);
    self->f0x508_64 = 0x20ffffffff;
    self->f0x510_32 = 0;
    self->f0x514_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1336) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1312) = v256(0, 0, 0, 0);
    self->f0x558_64 = 0x20ffffffff;
    self->f0x560_32 = 0;
    self->f0x564_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1416) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1392) = v256(0, 0, 0, 0);
    self->f0x5a8_64 = 0x20ffffffff;
    self->f0x5b0_32 = 0;
    self->f0x5b4_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1496) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1472) = v256(0, 0, 0, 0);
    self->f0x5f8_64 = 0x20ffffffff;
    self->f0x600_32 = 0;
    self->f0x604_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1576) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1552) = v256(0, 0, 0, 0);
    self->f0x648_64 = 0x20ffffffff;
    self->f0x650_32 = 0;
    self->f0x654_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1656) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1632) = v256(0, 0, 0, 0);
    self->f0x698_64 = 0x20ffffffff;
    self->f0x6a0_32 = 0;
    self->f0x6a4_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1736) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1712) = v256(0, 0, 0, 0);
    self->f0x6e8_64 = 0x20ffffffff;
    self->f0x6f0_32 = 0;
    self->f0x6f4_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1816) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1792) = v256(0, 0, 0, 0);
    self->f0x738_64 = 0x20ffffffff;
    self->f0x740_32 = 0;
    self->f0x744_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1896) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1872) = v256(0, 0, 0, 0);
    self->f0x788_64 = 0x20ffffffff;
    self->f0x790_32 = 0;
    self->f0x794_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1976) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1952) = v256(0, 0, 0, 0);
    self->f0x7d8_64 = 0x20ffffffff;
    self->f0x7e0_32 = 0;
    self->f0x7e4_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 2056) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 2032) = v256(0, 0, 0, 0);
    self->f0x828_64 = 0x20ffffffff;
    self->f0x830_32 = 0;
    self->f0x834_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 2136) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 2112) = v256(0, 0, 0, 0);
    self->f0x878_64 = 0x20ffffffff;
    self->f0x880_32 = 0;
    self->f0x884_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 2216) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 2192) = v256(0, 0, 0, 0);
    self->f0x8c8_64 = 0x20ffffffff;
    self->f0x8d0_32 = 0;
    self->f0x8d4_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 2296) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 2272) = v256(0, 0, 0, 0);
    self->f0x918_64 = 0x20ffffffff;
    self->f0x920_32 = 0;
    self->f0x924_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 2376) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 2352) = v256(0, 0, 0, 0);
    self->f0x968_64 = 0x20ffffffff;
    self->f0x970_32 = 0;
    self->f0x974_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 2456) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 2432) = v256(0, 0, 0, 0);
    self->f0x9b8_64 = 0x20ffffffff;
    self->f0x9c0_32 = 0;
    self->f0x9c4_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 2536) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 2512) = v256(0, 0, 0, 0);
    self->f0xa08_64 = 0x20ffffffff;
    self->f0xa10_32 = 0;
    self->f0xa14_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 2616) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 2592) = v256(0, 0, 0, 0);
    self->f0xa58_64 = 0x20ffffffff;
    self->f0xa60_32 = 0;
    self->f0xa64_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 2696) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 2672) = v256(0, 0, 0, 0);
    self->f0xaa8_64 = 0x20ffffffff;
    self->f0xab0_32 = 0;
    self->f0xab4_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 2752) = v256(0, 0, 0, 0);
    self->f0xae0_16 = 0;
    *(v256_u *)(((char *)((void *)self)) + 2800) = v256(0, 0, 0, 0);
    self->f0xb10_8 = self->f0xb10_8 & 0xfe;
    *(v256_u *)(((char *)((void *)self)) + 2848) = v256(0, 0, 0, 0);
    self->f0xb40_8 = self->f0xb40_8 & 0xfe;
    *(v256_u *)(((char *)((void *)self)) + 2896) = v256(0, 0, 0, 0);
    self->f0xb70_8 = self->f0xb70_8 & 0xfe;
    *(v256_u *)(((char *)((void *)self)) + 2944) = v256(0, 0, 0, 0);
    self->f0xba0_8 = self->f0xba0_8 & 0xfe;
    *(v256_u *)(((char *)((void *)self)) + 2992) = v256(0, 0, 0, 0);
    self->f0xbd0_8 = self->f0xbd0_8 & 0xfe;
    *(v256_u *)(((char *)((void *)self)) + 3040) = v256(0, 0, 0, 0);
    self->f0xc00_8 = self->f0xc00_8 & 0xfe;
    *(v256_u *)(((char *)((void *)self)) + 3088) = v256(0, 0, 0, 0);
    self->f0xc30_8 = self->f0xc30_8 & 0xfe;
    *(v256_u *)(((char *)((void *)self)) + 3136) = v256(0, 0, 0, 0);
    self->f0xc60_8 = self->f0xc60_8 & 0xfe;
    *(v256_u *)(((char *)((void *)self)) + 3184) = v256(0, 0, 0, 0);
    self->f0xc90_8 = self->f0xc90_8 & 0xfe;
    *(v256_u *)(((char *)((void *)self)) + 3232) = v256(0, 0, 0, 0);
    self->f0xcc0_8 = self->f0xcc0_8 & 0xfe;
    *(v256_u *)(((char *)((void *)self)) + 3280) = v256(0, 0, 0, 0);
    self->f0xcf0_8 = self->f0xcf0_8 & 0xfe;
    *(v256_u *)(((char *)((void *)self)) + 3328) = v256(0, 0, 0, 0);
    self->f0xd20_8 = self->f0xd20_8 & 0xfe;
    self->f0xd30_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 3392) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 3484) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 3472) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 3536) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 3520) = v256(0, 0, 0, 0);
    self->f0xdf0_8 = self->f0xdf0_8 & 0xf0;
    self->f0xe20_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 3584) = v256(0, 0, 0, 0);
    self->f0xe28_8 = self->f0xe28_8 & 0xfe;
    self->f0xe30_8 = self->f0xe30_8 & 0x40;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)v1;
    if (v3 == 0) {
        *(uint128_t *)(((char *)((void *)self)) + 3648) = 0;
        self->f0xe50_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v1;
    }
    if (v3 == 0) {
        *(uint128_u *)(((char *)((void *)self)) + 3672) = 0;
        self->f0xe68_64 = 0;
    }
    self->f0xe70_32 = 0x1ffff;
    sub_140deb060(((struct s_140deb060_0 *)(((char *)((void *)self)) + 3704)));
    sub_142d3cdd0(((struct s_14098cbc0_0 *)(((char *)((void *)self)) + 4080)));
    ((struct class_146369ae0 *)((struct class_146369ae0 *)((uint64_t)self + 4128)))->ctor(0);
    ((struct class_146369b40 *)((struct class_146369b40 *)((uint64_t)self + 4144)))->ctor(0);
    ((struct class_146369b10 *)((struct class_146369b10 *)((uint64_t)self + 4192)))->ctor(0);
    self->f0x1088_32 = 0;
    self->f0x10c4_32 = 0xffffffff;
    self->f0x10c8_64 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 4304) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)self)) + 4312) = 0x1ffff00000000;
    self->f0x10e0_64 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            self->f0x10f0_64 = 0;
            self->f0x10f8_32 = 0;
            *(uint128_t *)(((char *)((void *)self)) + 4352) = 0;
            *(uint128_u *)(((char *)((void *)self)) + 4364) = 0;
            if (v4 != 0) goto L_b18;
            sub_1455db994();
            goto L_b18;
        }
    }
    self->f0x10f0_64 = 0;
    self->f0x10f8_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 4352) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 4364) = 0;
L_b18:
    if (*(uint64_u *)v1 == 0) {
        self->f0x111c_32 = 0;
    }
    self->f0x1134_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 4384) = 0;
    self->f0x1130_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 4416) = 0;
    sub_140e72e20(((struct s_1403ab770_0 *)(((char *)((void *)self)) + 4432)));
    *(uint128_t *)(((char *)((void *)self)) + 5120) = 0;
    self->f0x1410_32 = 0;
    self->f0x1420_64 = 2;
    *(uint64_u *)(((char *)((void *)self)) + 5168) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 5176) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 5312) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 5320) = 0x8080808080808080;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint64_u *)v1;
    if (v5 == 0) {
        self->f0x1550_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(uint64_u *)v1;
    }
    if (v5 == 0) {
        self->f0x1558_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(uint64_u *)v1;
    }
    if (v5 == 0) {
        self->f0x1560_64 = 0;
    }
    self->f0x1570_64 = 0xbf8000003f800000;
    self->f0x1568_64 = 0;
    self->f0x1578_64 = 0xbf800000;
    self->f0x1580_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(uint64_u *)v1;
    }
    if (v5 == 0) {
        self->f0x1580_32 = 0;
    }
    self->f0x1588_64 = 0;
    self->f0x1590_32 = 0;
    self->f0x1598_64 = 0;
    self->f0x15a0_32 = 0;
    self->f0x15a4_64 = 0x7f7fffff;
    self->f0x15ac_32 = 0x42480000;
    *(uint64_u *)(((char *)((void *)self)) + 5552) = 0x1ffff;
    *(uint64_u *)(((char *)((void *)self)) + 5560) = 0xffffffff00000000;
    self->f0x15d4_16 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 5568) = 0;
    self->f0x15d8_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)self)) + 5596) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 5612) = 0x1ffff;
    *(uint64_u *)(((char *)((void *)self)) + 5620) = 0xffffffff00000000;
    self->f0x1610_16 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 5628) = 0;
    self->f0x1614_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)self)) + 5656) = 0;
    self->f0x1628_32 = 0x1ffff;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v5 = *(uint64_u *)v1;
    }
    if (v5 == 0) {
        self->f0x162c_32 = 0;
    }
    *(uint64_u *)(((char *)((void *)self)) + 5680) = 0x1ffff0001ffff;
    *(uint64_u *)(((char *)((void *)self)) + 5688) = 16;
    ((struct class_146474e80 *)((struct class_146474e80 *)&self->f0x1680_64))->ctor_2();
    sub_1414a2ee0(((struct s_1400548c0_2 *)(((char *)((void *)self)) + 5872)));
    self->f0x1680_64 = (uint64_t)&g_146472fc0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v1 == 0) {
        self->f0x1710_64 = 0;
    }
    sub_141f94090(((struct s_141f94090_0 *)(((char *)((void *)self)) + 5912)));
    self->f0x1788_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 5960) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 5992) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)self)) + 6032) = 0;
    return self;
}
