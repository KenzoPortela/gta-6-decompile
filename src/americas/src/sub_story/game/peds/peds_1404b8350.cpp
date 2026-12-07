#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1404b8350.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400092e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002d3d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/task/ai_140062f20.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/peds/peds_1401bc740.h"
#include "americas/src/sub_story/game/script/script_14021e9d0.h"
#include "americas/src/sub_story/game/camera/camera_14039d290.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/physics/physics_144f5bad0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff3770.h"
#include "americas/src/sub_story/game/physics/physics_1450e66d0.h"
#include "americas/src/sub_story/game/physics/physics_1450e6760.h"

struct class_146677730 *sub_1404b8350(struct class_1466784a0 *a1, struct s_1404b8350_1 *a2, struct s_144ea3130_1 *a3, struct class_146678560 *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v3, v7;
    float v2;
    struct s_1404b8350_32 *v4, *v10;
    struct class_146677730 *v5;
    uint64_t v6;
    bool v8;
    struct class_146678560 *v9;
    struct class_146675a20 *v11;
    struct class_146675a80 *v12;
    struct class_1466762d0 *v13;
    struct class_146675a20 *v14;
    struct class_146675a80 *v15;
    struct s_1404b8350_33 *v16;

    v1 = a6;
    v2 = as_f32(a5);
    v3 = a7;
    v4 = (struct s_1404b8350_32 *)a1->f0x38_64;
    v5 = (struct class_146677730 *)sub_14039d340(((struct s_140062d40_0 *)(v4->f0xa0_64)));
    if (v5 != NULL) {
        ((struct class_146677730 *)(v5))->ctor_2(v4);
        v5->vt = ((struct class_146677730_vtbl *)((void *)&g_146677730));
    }
    sub_144ff2000(((struct class_146676580 *)(v5)), ((void *)(*(uint64_u *)a1->f0x28_64)));
    if (__builtin_expect(!!(v3 != -1), 0)) {
        v6 = ((uint64_t)(sub_1404b88a0(v3)));
    } else {
        v6 = 0;
    }
    sub_1404b87b0(v5, insert128(0x3f800000, as_u32(1.0f / v2), 0, 32), 0, 0, v6);
    if (__builtin_expect(!!(a2->f0x0_32 != 0), 0)) {
        v5->f0xd0_8 = ((a2->f0x4_8 >> 1) & 4) | (v5->f0xd0_8 & 0xfb);
        v7 = a2->f0x4_32;
        sub_14039d7d0(((struct class_146676680 *)(v5)), a2->f0x0_32, ((uint64_t)v7 & 0xffffffffffffff00) | (((uint8_t)v7 & 4) >> 2), ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1), ((uint8_t)v7 & 2) >> 1, (v7 >> 3) & 1, 0);
    }
    v8 = v1 == 2;
    if (v8) {
        v5->f0x24_32 = 0x40359459;
        v9 = a4;
    } else {
        v10 = (struct s_1404b8350_32 *)a1->f0x38_64;
        v9 = (struct class_146678560 *)sub_144ff1fe0(((struct s_140062d40_0 *)(v10->f0xa0_64)));
        if (v9 != NULL) {
            ((struct class_14668bd40 *)((struct class_14668bd40 *)v9))->ctor_2(v10);
            v9->vt = ((struct class_146678560_vtbl *)((void *)&g_146678560));
        }
        sub_144ff2000(((struct class_146676580 *)(v9)), ((void *)(*(uint64_u *)a1->f0x28_64)));
        v9->f0x24_32 = 0x6f7dd793;
        if (v1 == 0) {
            v5->f0x24_32 = 0x41bd62c7;
            sub_144ff1fd0(v9, a3);
            sub_144ff2930(((struct class_146676680 *)(v5)), ((struct class_146676680 *)(v9)), 1);
            sub_144ff2930(((struct class_146676680 *)(v5)), ((struct class_146676680 *)(a4)), 1);
            v11 = (struct class_146675a20 *)sub_1401379f0(40);
            ((struct class_146675a20 *)(v11))->ctor(((struct class_14668b560 *)(v5)));
            sub_144ea31c0(((struct class_146676680 *)(v5)), ((struct class_146675d60 *)(v11)));
            v12 = (struct class_146675a80 *)sub_1401379f0(56);
            ((struct class_146675a80 *)(v12))->ctor(((struct class_146676680 *)(a4)), a3);
            sub_144ea31c0(((struct class_146676680 *)(v5)), ((struct class_146675d60 *)(v12)));
            v13 = (struct class_1466762d0 *)sub_1401379f0(48);
            ((struct class_1466762d0 *)(v13))->ctor(a1, a4);
            sub_144ea31c0(((struct class_146676680 *)(v5)), ((struct class_146675d60 *)(v13)));
            return v5;
        }
        v5->f0x24_32 = 0x78aaeb85;
        sub_144ff1fd0(v9, ((struct s_140118cb0_49 *)(a4)));
    }
    sub_144ff2930(((struct class_146676680 *)(v5)), ((struct class_146676680 *)(a3)), 1);
    sub_144ff2930(((struct class_146676680 *)(v5)), ((struct class_146676680 *)(v9)), 1);
    v14 = (struct class_146675a20 *)sub_1401379f0(40);
    ((struct class_146675a20 *)(v14))->ctor(((struct class_14668b560 *)(v5)));
    sub_144ea31c0(((struct class_146676680 *)(v5)), ((struct class_146675d60 *)(v14)));
    v15 = (struct class_146675a80 *)sub_1401379f0(56);
    ((struct class_146675a80 *)(v15))->ctor(((struct class_146676680 *)(a4)), a3);
    sub_144ea31c0(((struct class_146676680 *)(v5)), ((struct class_146675d60 *)(v15)));
    if (__builtin_expect(!!(v8), 0)) {
        return v5;
    }
    v16 = (struct s_1404b8350_33 *)sub_1404b8780(a1->f0xd4_32, ((void *)(a1->f0xd8_64)), a3);
    v13 = (struct class_1466762d0 *)sub_1401379f0(48);
    ((struct class_146676300 *)((struct class_146676300 *)v13))->ctor(a1, v16->f0x8_64);
    sub_144ea31c0(((struct class_146676680 *)(v5)), ((struct class_146675d60 *)(v13)));
    return v5;
}

struct class_146675a20 *class_146675a20::ctor(struct class_14668b560 *a2)
{
    ((struct class_14668b200 *)((struct class_14668b200 *)this))->ctor();
    this->vt = ((struct class_146675a20_vtbl *)((void *)&g_146675a20));
    this->f0x20_64 = (uint64_t)a2;
    return this;
}

struct class_146675a80 *class_146675a80::ctor(struct class_146676680 *a2, void *a3)
{
    struct class_146675a50 *v1;
    uint32_t v2;

    ((struct class_14668b200 *)((struct class_14668b200 *)this))->ctor();
    this->vt = ((struct class_146675a80_vtbl *)((void *)&g_146675a80));
    v1 = (struct class_146675a50 *)sub_1401379f0(32);
    ((struct class_146675a50 *)(v1))->ctor(a2);
    this->f0x20_64 = (uint64_t)v1;
    this->f0x28_64 = (uint64_t)a3;
    this->f0x30_8 = 0;
    v2 = atomic_add32((uint64_t)&v1->f0x18_32, 1);
    return this;
}

struct class_146675a50 *class_146675a50::ctor(struct class_146676680 *a2)
{
    ((struct class_14668b200 *)((struct class_14668b200 *)this))->ctor();
    this->vt = ((struct class_146675a50_vtbl *)((void *)&g_146675a50));
    ((struct class_14668b200 *)(this))->sub_1404b8700(a2);
    return this;
}

uint64_t class_14668b200::sub_1404b8700(struct class_146676680 *a2)
{
    struct class_14668b200 *self = this;
    uint32_t v1, v3;
    uint64_t v2;

    v1 = atomic_add32((uint64_t)&self->f0x18_32, 1);
    v2 = sub_144ea3190(((struct class_146675d60 *)(self)), a2);
    v3 = atomic_add32((uint64_t)&self->f0x18_32, 0xffffffff);
    if (__builtin_expect(!!(v3 == 1), 0)) {
        return self->vt->vf0_deleting_dtor(self, 1);
    }
    return v2;
}

struct class_1466762d0 *class_1466762d0::ctor(struct class_1466784a0 *a2, void *a3)
{
    ((struct class_14668b200 *)((struct class_14668b200 *)this))->ctor();
    this->vt = ((struct class_1466762d0_vtbl *)((void *)&g_1466762d0));
    this->f0x20_64 = (uint64_t)a2;
    this->f0x28_64 = (uint64_t)a3;
    return this;
}

void *sub_1404b8780(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = a1;
        v2 = (v1 << 3) + (v1 << 6);
        do {
            if (*(uint64_u *)a2 == (uint64_t)a3) {
                return a2;
            }
            a2 = ((char *)(a2)) + 72;
            v2 = v2 - 72;
        } while (v2 != 0);
    }
    a2 = NULL;
    return a2;
}

void sub_1404b87b0(struct class_146677730 *a1, uint128_t a2, uint8_t a3, struct s_1450e66d0_1 *a4, uint64_t a5)
{
    struct s_1450e6760_1 *v1;

    v1 = (struct s_1450e6760_1 *)a5;
    a1->vt->vf23(a1, 0.0);
    sub_1404b8850(((struct class_146676680 *)(a1)), a2);
    sub_1404b8830(a1, a3);
    sub_144f5bad0(a1, a4);
    sub_1404b8840(a1, 0);
    sub_1450e6760(a1, v1); return;
}

void sub_1404b8830(struct s_1404b8830_0 *a1, uint8_t a2)
{
    a1->f0xec_8 = a2;
    return;
}

void sub_1404b8840(struct class_146677730 *a1, uint8_t a2)
{
    a1->f0xf0_8 = a2;
    return;
}

void sub_1404b8850(struct s_1404b8850_0 *a1, float a2)
{
    a1->f0xe4_32 = as_u32(a2);
    return;
}

struct class_146676300 *class_146676300::ctor(struct class_1466784a0 *a2, uint64_t a3)
{
    ((struct class_14668b200 *)((struct class_14668b200 *)this))->ctor();
    this->vt = ((struct class_146676300_vtbl *)((void *)&g_146676300));
    this->f0x20_64 = (uint64_t)a2;
    this->f0x28_64 = a3;
    return this;
}

void *sub_1404b88a0(uint32_t a1)
{
    struct class_1466777f0 *v1, *v4;
    uint64_t v2, v3;

    if (__builtin_expect(!!(a1 != 1), 0)) {
        if (a1 != 0) {
            if (__builtin_expect(!!(a1 != 2), 1)) {
                return NULL;
            }
            v1 = (struct class_1466777f0 *)sub_1401379f0(24);
            if (v1 == NULL) {
                return NULL;
            }
            v2 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            v3 = 0;
            v4 = v1;
        } else {
            v1 = (struct class_1466777f0 *)sub_1401379f0(24);
            if (v1 == NULL) {
                return NULL;
            }
            v2 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            v4 = v1;
            v3 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        }
    } else {
        v1 = (struct class_1466777f0 *)sub_1401379f0(24);
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            return NULL;
        }
        v2 = 0;
        v4 = v1;
        v3 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    }
    ((struct class_14667a930 *)((struct class_14667a930 *)v1))->ctor(v2, v3);
    v4->vt = ((struct class_1466777f0_vtbl *)((void *)&g_1466777f0));
    return (void *)v4;
}

struct class_14667a930 *class_14667a930::ctor(uint8_t a2, uint8_t a3)
{
    ((struct class_14667a920 *)((struct class_14667a920 *)this))->ctor();
    this->vt = ((struct class_14667a930_vtbl *)((void *)&g_14667a930));
    this->f0x10_8 = a2;
    this->f0x11_8 = a3;
    return this;
}
