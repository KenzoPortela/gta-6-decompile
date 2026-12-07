#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140500080.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/network/network_1400f9df0.h"
#include "americas/src/sub_story/game/stats/stats_14026ae90.h"
#include "americas/src/sub_story/game/camera/camera_142538fd0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/task/ai_1453bc3d0.h"

void class_1461fb980::vf5(uint64_t a2, uint8_t a3)
{
    struct s_140500080_32 *v1;

    v1 = (struct s_140500080_32 *)this->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1405000f0(((struct class_1462e6510 *)(v1->f0x340_64))) != 0), 0)) {
        return;
    }
    if (this->f0x28_8 != 1) {
        sub_140500120(this); return;
    }
    if (__builtin_expect(!!(this->f0x34_8 == 1), 0)) {
        sub_1405001a0(this, a3);
    }
    if (this->f0x2a_8 == 1) {
        sub_142538fd0(this, a3);
    }
    sub_140500120(this); return;
}

int8_t sub_1405000f0(struct s_1405000f0_0 *a1)
{
    struct s_1405000f0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1405000f0_32 *)sub_144eaa5c0(a1->f0x9c_32);
        if (v1 != NULL) {
            return (v1->f0x205a_8 & 0xa) != 0;
        }
    }
    return 0;
}

void sub_140500120(struct class_1461fb980 *a1)
{
    struct s_140500120_32 *v1;
    struct s_140500120_33 *v2;
    uint32_t v3;
    struct s_140500120_34 *v4;

    if (__builtin_expect(!!(a1->f0x29_8 != 1), 1)) {
        return;
    }
    v1 = (struct s_140500120_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140500120_33 *)sub_1453bc3d0(((struct class_1462e6510 *)(v1->f0x340_64)));
    if (v2 == NULL) {
        return;
    }
    if (a1->f0x28_8 != 0) {
        v3 = 0x3f800000;
    } else {
        v3 = 0;
    }
    v4 = (struct s_140500120_34 *)v2->f0x8_64;
    sub_1400f9df0(((void *)(v2->f0x0_64)), ((void *)(v4->f0x0_64)), v4->f0x30_32, 0x2deefadd, 0x42426856, v3);
    a1->f0x29_8 = 0;
    return;
}

void sub_1405001a0(struct class_1461fb980 *a1, uint8_t a2)
{
    float v1, v3, v4, v6, v7, v11, v12, v13, v14, v15;
    bool v2, v5, v8, v16;
    struct s_1405001a0_32 *v9;
    struct s_1405001a0_33 *v10;
    uint32_t v17;
    struct s_1405001a0_36 *v18, *v19;
    uint8_t local_40[16];

    if (a2 == 0) {
        if (a1->f0x2a_8 == 1) {
            v1 = a1->f0x2c_f32;
            v2 = f32_unordered(v1, 1.0f);
            if (f32_lessgreater(v1, 1.0f) || v2) {
                return;
            }
        }
        v3 = a1->f0x40_f32;
        v4 = a1->f0x44_f32;
        v5 = f32_unordered(v3, v4);
        if (!f32_lessgreater(v3, v4) && !v5) {
            v6 = a1->f0x38_f32;
            v7 = a1->f0x3c_f32;
            v8 = f32_unordered(v6, v7);
            if (__builtin_expect(!!(!f32_lessgreater(v6, v7) && !v8), 1)) {
                return;
            }
        }
    }
    v9 = (struct s_1405001a0_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(v9 == NULL), 1)) {
        return;
    }
    v10 = (struct s_1405001a0_33 *)sub_1453bc3d0(((struct class_1462e6510 *)(v9->f0x340_64)));
    if (v10 == NULL) {
        return;
    }
    ((struct class_146300e48 *)((struct class_146300e48 *)local_40))->ctor_2();
    sub_14505b690(((struct class_1465eac40 *)(local_40)), ((void *)(*(uint64_u *)(a1->f0x10_64 + 16))));
    v11 = *(float_u *)(*(uint64_u *)&local_40[8] + 44);
    if (__builtin_expect(!!(!(v11 > 0.0f)), 0)) {
        a1->f0x40_32 = a1->f0x44_32;
    } else {
        v12 = a1->f0x40_f32;
        v13 = a1->f0x44_f32;
        v14 = *(float_u *)&g_14abbef4c;
        if (__builtin_expect(!!(!(v13 > v12)), 1)) {
            if (!(v12 > v13)) goto L_14050026c;
            v15 = f32_fma(-v14, v11, v12);
            v16 = !(v13 > v15);
        } else {
            v15 = f32_fma(v14, v11, v12);
            v16 = !(v15 > v13);
        }
        a1->f0x40_f32 = v15;
        if (__builtin_expect(!!(!v16), 0)) {
            a1->f0x40_f32 = v13;
        }
    }
L_14050026c:
    v17 = a1->f0x3c_32;
    a1->f0x38_32 = v17;
    v18 = (struct s_1405001a0_36 *)v10->f0x8_64;
    sub_1400f9df0(((void *)(v10->f0x0_64)), ((void *)(v18->f0x0_64)), v18->f0x30_32, 0x2deefadd, 0x59f73d2d, v17);
    v19 = (struct s_1405001a0_36 *)v10->f0x8_64;
    sub_1400f9df0(((void *)(v10->f0x0_64)), ((void *)(v19->f0x0_64)), v19->f0x30_32, 0x2deefadd, 0x625f4c09, a1->f0x40_32);
    return;
}

struct class_146300e48 *class_146300e48::ctor_2()
{
    this->f0x8_64 = 0;
    this->f0x10_8 = 5;
    this->f0x14_64 = 0xffffffffffffffff;
    this->vt = ((struct class_146300e48_vtbl *)((void *)&g_146300e48));
    return this;
}
