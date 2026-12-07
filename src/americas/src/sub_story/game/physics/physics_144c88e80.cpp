#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c88e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/audio/audio_1407a6320.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409edeb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/animation/animation_1410ff3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14133e5b0.h"
#include "americas/src/sub_story/game/peds/peds_141430800.h"
#include "americas/src/sub_story/game/audio/audio_141564050.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"
#include "americas/src/sub_story/game/network/network_141b479f0.h"
#include "americas/src/sub_story/game/peds/peds_143032d40.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/physics/physics_144891da0.h"
#include "americas/src/sub_story/game/peds/peds_1448d11e0.h"
#include "americas/src/sub_story/game/audio/audio_144c39e40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1457eecc0.h"

uint64_t sub_144c88e80(uint64_t a1)
{
    return ((uint64_t)(((struct class_146700220 *)((struct class_146700220 *)sub_144f97130(216)))->ctor(a1)));
}

struct class_146700220 *sub_144c88eb0(uint64_t a1, void *a2)
{
    struct class_146700220 *v1;

    v1 = ((struct class_146700220 *)(*(ptr_u *)a2));
    ((struct class_146700220 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 224;
    return v1;
}

struct class_146700220 *class_146700220::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor_2(a2);
    this->vt = ((struct class_146700220_vtbl *)((void *)&g_146700220));
    this->f0xa0_64 = a2 + 56;
    this->f0xa8_8 = this->f0xa8_8 & 0xfc;
    this->f0xb0_64 = 0;
    this->f0x98_64 = (uint64_t)&g_14670be20;
    *(uint128_u *)(((char *)((void *)this)) + 184) = 0;
    this->f0xc8_32 = 0x1ffff;
    this->f0xcc_64 = 0;
    this->f0xd4_16 = 0;
    return this;
}

struct class_1463cd890 *class_1463cd890::ctor_2(uint64_t a2)
{
    this->ctor(((void *)(a2)));
    this->vt = ((struct class_1463cd890_vtbl *)((void *)&g_1463cd890));
    return this;
}

struct class_146700220 *class_146700220::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146700220_vtbl *)((void *)&g_146700220));
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)this)) + 152)));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 216);
    }
    return this;
}

void class_146700220::vf5()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dd66c8)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

int32_t class_146700220__vf6(void)
{
    return 222;
}

uint64_t class_146700220::vf40()
{
    void *v1;
    struct s_144f3ef00_1 *v2;
    struct s_144c89020_32 *v3;
    struct s_144c89020_33 *v4;
    struct s_144c89020_34 *v5, *v11;
    int32_t v6, v9, v10, v20;
    uint8_t v7;
    struct s_144c89020_35 *v8;
    uint64_t v12, v14, v15, v18, v19;
    int32_t v13, v16, v17;
    uint64_t local_20;

    v1 = ((char *)((void *)this)) + 80;
    v2 = (struct s_144f3ef00_1 *)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_144f3ef00_1 *)sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
    v3 = (struct s_144c89020_32 *)local_20;
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_144f3ef00_1 *)sub_144dd0bd0(v3->f0x110_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v4 = (struct s_144c89020_33 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 152)));
    if (v4 == NULL) {
        v5 = (struct s_144c89020_34 *)this->f0x8_64;
        v6 = v5->f0x48_32;
        if (v6 == 0) {
            return (uint64_t)v5;
        }
        v4 = (struct s_144c89020_33 *)sub_1404cdb40(v2, v6);
        if (v4 == NULL) {
            return (uint64_t)v4;
        }
        if (!(((uint32_t)28 >> (v4->f0x30_32 & 0x1f)) & 1)) {
            return (uint64_t)v4;
        }
    }
    sub_144c89480(v3, *(uint32_u *)(this->f0x8_64 + 72), 1);
    sub_144c89480(v3, *(uint32_u *)(this->f0x8_64 + 76), 0);
    v7 = v4->f0x30_8;
    v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
    v9 = (uint32_t)(((uint64_t)v4 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    v10 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    this->f0xc8_32 = v10;
    v11 = (struct s_144c89020_34 *)this->f0x8_64;
    if (v11->f0x59_8 != 0) {
        v12 = v10;
    } else {
        v13 = v11->f0x54_32;
        if (v13 == 0) {
            this->sub_144c89320();
            v12 = this->f0xc8_32;
        } else {
            v14 = *(uint64_u *)&g_146df5b88;
            v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
            *(uint64_u *)&g_146df5b88 = v15;
            v16 = f32_to_i32_trunc((float)v13 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v15 & 0x7fff));
            if (v16 == 0) {
                this->sub_144c89320();
                v12 = this->f0xc8_32;
            } else {
                this->f0xcc_32 = v16 + *(uint32_u *)&g_14abbef40;
                v12 = v10;
            }
        }
    }
    sub_144c89400(v12, 1);
    v17 = *(uint32_u *)(this->f0x8_64 + 92);
    if (v17 == 0) {
        v2 = (struct s_144f3ef00_1 *)(uint64_t)(uint32_t)v17;
    } else {
        v18 = *(uint64_u *)&g_146df5b88;
        v19 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7 + (v18 >> 32);
        *(uint64_u *)&g_146df5b88 = v19;
        v20 = f32_to_i32_trunc((float)v17 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v19 & 0x7fff)) + *(uint32_u *)&g_14abbef40;
        this->f0xd0_32 = v20;
        v2 = (struct s_144f3ef00_1 *)(uint64_t)v20;
    }
    return (uint64_t)v2;
}

uint64_t class_146700220::vf41()
{
    struct s_144c89200_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_144c89200_32 *)this->f0x8_64;
    if (v1->f0x59_8 == 0 && this->f0xd4_8 == 0) {
        v2 = *(uint32_u *)&g_14abbef40;
        if (v2 <= this->f0xcc_32) {
            v1 = (struct s_144c89200_32 *)(uint64_t)v2;
        } else {
            v1 = (struct s_144c89200_32 *)this->sub_144c89320();
        }
    }
    if (__builtin_expect(!!(this->f0xd5_8 == 0), 1)) {
        v1 = (struct s_144c89200_32 *)this->f0x8_64;
        if (v1->f0x5c_32 != 0) {
            v3 = *(uint32_u *)&g_14abbef40;
            if (v3 > this->f0xd0_32) {
                this->f0xd5_8 = 1;
                return sub_144c89400(this->f0xc8_32, 0);
            }
            v1 = (struct s_144c89200_32 *)(uint64_t)v3;
        }
    }
    return (uint64_t)v1;
}

void class_146700220::vf42()
{
    if (this->f0xd4_8 == 0) {
        this->sub_144c89320();
    }
    if (this->f0xd5_8 == 0) {
        this->f0xd5_8 = 1;
        sub_144c89400(this->f0xc8_32, 0); return;
    }
    return;
}

uint64_t class_146700220::vf44()
{
    uint64_t v1, v2;

    v1 = sub_14544ed30(8, 16);
    v2 = sub_14544ed30((uint32_t)v1, 32);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v2;
    sub_140a21bd0(((char *)((void *)this)) + 152);
    return sub_140c92be0(((struct class_146707380 *)(this)), 1);
}

uint64_t class_146700220::sub_144c89320()
{
    struct s_144c89320_32 *v1, *v8;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_144c89320_33 *v4;
    void *v7;

    v1 = (struct s_144c89320_32 *)this->f0x8_64;
    if (v1->f0x59_8 != 0) {
        return (uint64_t)v1;
    }
    if (this->f0xd4_8 != 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_144c89320_32 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = this->f0xc8_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return (uint64_t)v1;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) == v2 >> 22 && (v6 = v4->f0x30_32, (v5 & v6) == v6)) {
        v7 = (void *)v4->f0x0_64;
        if (v7 != NULL) {
            v8 = (struct s_144c89320_32 *)this->f0x8_64;
            v1 = (struct s_144c89320_32 *)sub_143043530(((struct s_1400016d0_33 *)(v1)), ((struct s_1400016d0_33 *)(((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32)), v8->f0x4c_32, v8->f0x50_32, v8->f0x58_8, 0);
            this->f0xd4_8 = (uint8_t)(uint64_t)v1;
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_144c89400(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v3, v4;
    struct s_144c89400_32 *v2;
    void *v5;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return v1;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return v1;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) == a1 >> 22 && (v4 = v2->f0x30_32, (v3 & v4) == v4)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            return ((uint64_t)(sub_141430800(((struct s_1400016d0_33 *)(((char *)(v5)) + v1 * v2->f0x8_32)), 42, a2, 0)));
        }
    }
    return v1;
}

void sub_144c89480(struct s_144c89480_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_144c89480_34 *v1;
    void *v2;
    uint8_t local_28[16];

    if ((uint8_t)sub_144891da0(*(uint32_u *)(a1->f0x8_64 + 176), a2) == 0) {
        return;
    }
    v1 = (struct s_144c89480_34 *)sub_144eae890(a1->f0x110_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_140890620(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if (a3 == 0) {
        sub_1410ff3c0(v2, a2, 0, 0); return;
    }
    *(uint32_u *)&local_28[8] = 0;
    *(uint64_u *)local_28 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&local_28[8] = 0;
    }
    *(uint32_u *)&local_28[12] = 0x1ffff;
    sub_14133e5b0(v2, a2, 0, ((uint64_t)(local_28)));
    return;
}

uint64_t sub_144c89560(uint64_t a1)
{
    return ((uint64_t)(((struct class_146700090 *)((struct class_146700090 *)sub_144f97130(152)))->ctor(a1)));
}

struct class_146700090 *sub_144c89590(uint64_t a1, void *a2)
{
    struct class_146700090 *v1;

    v1 = ((struct class_146700090 *)(*(ptr_u *)a2));
    ((struct class_146700090 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 160;
    return v1;
}

struct class_146700090 *class_146700090::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor_2(a2);
    this->vt = ((struct class_146700090_vtbl *)((void *)&g_146700090));
    return this;
}

void class_146700090::vf5()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dd66a0)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void class_146700090::vf7()
{
    this->f0x90_8 = this->f0x90_8 | 4;
    return;
}

void class_146700090::vf40()
{
    void *v1;
    struct s_144c89630_33 *v2;
    struct s_141675010_1 *v3;
    struct s_144c89630_34 *v4;
    uint32_t v5;
    struct s_144c89630_35 *v6;
    struct s_144c89630_36 *v7;
    float v8;
    uint32_t local_e4;
    uint8_t local_e0[80];
    uint8_t local_90[89];

    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2) == 0) {
        return;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), local_90);
    v2 = ((struct s_144c89020_32 *)(*(ptr_u *)local_90));
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141675010_1 *)sub_144dd0bd0(v2->f0x110_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144c89630_34 *)this->f0x8_64;
    v5 = v4->f0x38_32;
    if (v5 == 0) {
        return;
    }
    if (v4->f0x3c_32 == 0) {
        return;
    }
    v6 = (struct s_144c89630_35 *)sub_1404cdb40(v3, v5);
    if (v6 == NULL) {
        return;
    }
    if (!(((uint32_t)28 >> (v6->f0x30_32 & 0x1f)) & 1)) {
        return;
    }
    v7 = (struct s_144c89630_36 *)sub_141564050(v6);
    if (v7 == NULL) {
        return;
    }
    sub_144c89480(v2, *(uint32_u *)(this->f0x8_64 + 56), 1);
    sub_144c89480(v2, *(uint32_u *)(this->f0x8_64 + 60), 0);
    ((struct class_1463bbee0 *)((struct class_1463bbee0 *)local_e0))->ctor();
    *(v256_u *)&local_90[8] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_90[40] = 0;
    *(ptr_u *)local_90 = (void *)&g_1462f9ce8;
    *(uint32_u *)&local_90[64] = 0;
    *(uint128_u *)&local_90[48] = 0;
    *(uint128_u *)&local_90[72] = 0;
    *(uint8_t *)&local_90[88] = 255;
    if (__builtin_expect(!!((uint32_t)sub_141b479f0(((struct s_14038f2e0_39 *)(local_90)), ((struct s_14038f2e0_39 *)(&g_14aaf4008)), *(uint32_u *)(this->f0x8_64 + 60), v3, ((uint64_t)(v6)), v7->f0x150_64, ((uint64_t)(local_e0)), 0, 0) == 0), 1)) {
        sub_1409edeb0(((struct class_146506700 *)(local_e0)));
        return;
    }
    local_e4 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_e4 = 0;
    }
    sub_141675010(v7, v3, *(uint32_u *)(this->f0x8_64 + 60), 0, 0, 0, 0, ((uint64_t)(&local_e4)), 1, 0);
    sub_1457eecc0(v7, 0, 0);
    v8 = *(float_u *)(this->f0x8_64 + 64);
    if (v8 > 0.0f) {
        sub_143039800(v7, 1, v8);
    }
    sub_1409edeb0(((struct class_146506700 *)(local_e0)));
    return;
}
