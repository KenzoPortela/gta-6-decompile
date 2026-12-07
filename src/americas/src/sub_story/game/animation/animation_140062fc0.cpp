#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002d3d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/renderer/renderer_140034d40.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144da6fa0.h"
#include "americas/src/sub_story/game/task/ai_144dd5810.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/physics/physics_144e48ed0.h"
#include "americas/src/sub_story/game/physics/physics_144e499c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/vfx/vfx_1451771f0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_1456a37c0.h"

void sub_140062fc0(struct s_140063110_0 *a1, struct s_140063060_1 *a2, void *a3)
{
    VCALL(a3, 0)(a3, a1, a2);
    sub_140063060(a1, a2); return;
}

uint64_t class_1466770d0::vf0(struct s_140062ff0_1 *a2, struct s_140062ff0_2 *a3)
{
    struct s_140062ff0_32 *v1;
    uint64_t v2;

    this->f0x2a_8 = 1;
    v1 = (struct s_140062ff0_32 *)a2->f0x28_64;
    v2 = sub_140063020(v1->f0x8_64, ((struct s_14000b8b0_2 *)(v1->f0x10_64)), a3->f0x20_32, ((struct s_1400631f0_1 *)(a3->f0x28_64)));
    v1->f0x18_8 = 10;
    return v2;
}

uint64_t sub_140063020(uint64_t a1, struct s_1400631f0_0 *a2, int32_t a3, struct s_1400631f0_1 *a4)
{
    uint32_t v1;
    uint64_t v2;

    v1 = (uint32_t)a3 & 0x7fffffff;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else if (a3 < 0) {
        v2 = v1 + *(uint64_u *)&g_149fe64f0;
    } else {
        v2 = v1 + *(uint64_u *)&g_149fe5f78;
    }
    if (v2 != a1) {
        return sub_1400633b0(a2, a4);
    }
    return sub_1400631f0(a2, a4);
}

void sub_140063060(struct s_140063110_0 *a1, struct s_140063060_1 *a2)
{
    a2->f0xa_16 = a2->f0xa_16 + 1;
    sub_144ff2a50(a2);
    sub_140063110(a1, a2, 0); return;
}

struct s_140063090_16 *class_1466759e0::vf5()
{
    struct class_1466759e0 *self = this;
    struct s_140063090_16 *v1;
    void *v2;
    struct s_140063090_32 *v3;

    v1 = (struct s_140063090_16 *)self->vt->vf6(self);
    v2 = (void *)self->f0x28_64;
    v3 = (struct s_140063090_32 *)self->f0x30_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v3->f0x28_64 = (uint64_t)v2;
    }
    *(ptr_u *)(v2 == NULL ? (uint64_t)v1 : (uint64_t)v2 + 48) = v3;
    v1->f0x8_32 = v1->f0x8_32 - 1;
    *(uint128_u *)&self->f0x28_64 = 0;
    return v1;
}

void sub_1400630e0(struct s_1400630e0_0 *a1, uint64_t a2)
{
    a1->f0xf0_64 = a2;
    return;
}

uint64_t sub_1400630f0(struct s_1400630f0_0 *a1)
{
    uint64_t v1;

    v1 = sub_144e2aa90(((char *)((void *)a1)) + 64);
    a1->f0x58_64 = 0;
    return v1;
}

void sub_140063110(struct s_140063110_0 *a1, struct s_140063110_0 *a2, uint8_t a3)
{
    struct s_140063110_32 *v1, *v2;
    int32_t v3;
    uint64_t v4;
    uint16_t v5;
    uint8_t local_40[12];
    uint8_t local_30[8];

    sub_140092750(local_30, ((uint64_t)(a2)));
    *(ptr_u *)local_40 = local_30;
    *(uint32_u *)&local_40[8] = 0x110015;
    v1 = (struct s_140063110_32 *)a1->f0x30_64;
    while (v1 != NULL) {
        v2 = (struct s_140063110_32 *)v1->f0x10_64;
        VCALL(v1, 2)(v1, local_40);
        v1 = v2;
    }
    a2->f0x8_8 = a2->f0x8_8 & 0xdf;
    v3 = a1->f0x20_32;
    v4 = (uint64_t)(uint32_t)v3 & 0x7fffffff;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        *(ptr_u *)(a1->f0x38_64 + 144) = a2;
        a2->f0x20_32 = 0;
        if (a3 != 0) {
            VCALL(a1, 1)(a1);
        }
        v5 = a1->f0xa_16;
        a1->f0xa_16 = v5 - 1;
        a2 = a1;
    } else {
        sub_1451771f0(((struct class_1466768c0 *)(v4 + *(uint64_u *)(v3 > -1 ? (uint64_t)&g_149fe5f78 : (uint64_t)&g_149fe64f0))), a1, a2, a3);
        v5 = a2->f0xa_16;
        a2->f0xa_16 = v5 - 1;
    }
    if (__builtin_expect(!!(v5 == 1), 0)) {
        VCALL(a2, 0)(a2, 1);
    }
    return;
}

uint64_t sub_1400631f0(struct s_1400631f0_0 *a1, struct s_1400631f0_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint8_t v1;
    struct s_144e499c0_1 *v2;
    uint64_t v3, v4, v5, v6, v8;
    struct s_1456a37c0_1 *v7;
    uint8_t local_48[12];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    v1 = a1->f0x80_8;
    v2 = (struct s_144e499c0_1 *)a2->f0x10_64;
    v3 = (int64_t)v1 << 2;
    v4 = (v3 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v5 = (uint64_t)local_48 - v4;
    if (__builtin_expect(!!(v1 != 2), 0)) {
        memset(((void *)(v5)), 0, v3);
        if (v1 < 1) goto L_b7;
    } else {
        *(uint64_u *)v5 = 0;
    }
    v6 = 0;
    while (*(uint64_u *)(((char *)((void *)a1)) + (v6 << 3) + 64) != (uint64_t)v2) {
        v6 = v6 + 1;
        if ((uint32_t)v1 == v6) goto L_b7;
    }
    *(uint32_u *)(v5 + ((uint64_t)(uint32_t)v6 << 2)) = 0x3f800000;
L_b7:
    *(uint64_u *)local_48 = v5;
    *(uint32_u *)&local_48[8] = v1;
    v7 = (struct s_1456a37c0_1 *)sub_144e49120(((struct s_14005d3e0_43 *)(a1)), ((struct s_140004ce0_1 *)(local_48)), 0);
    if ((void *)v7 != v2) {
        sub_1456a37c0(v2, v7);
    }
    v8 = sub_144da6fa0(((struct s_140034d40_0 *)(a2->f0x10_64)), ((struct s_144da6fa0_1 *)(a2->f0x8_64)), 1);
    a2->f0x18_8 = 1;
    a1->f0x80_8 = 0;
    return v8;
}

int32_t sub_140063300(struct class_1466784a0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4;
    void *v3;
    uint64_t v5;

    v1 = a1->f0xe4_32;
    if (__builtin_expect(!!(v1 == a1->f0xe0_32), 0)) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_1401379f0((uint64_t)v2 << 2);
        v4 = a1->f0xe4_32;
        if (v4 != 0) {
            memcpy(v3, ((void *)(a1->f0xe8_64)), (uint64_t)v4 << 2);
        }
        sub_140018ce0(((void *)(a1->f0xe8_64)));
        a1->f0xe8_64 = (uint64_t)v3;
        a1->f0xe0_32 = v2;
        v5 = a1->f0xe4_32;
        a2 = (uint32_t)a2;
    } else {
        v5 = v1;
        v3 = (void *)a1->f0xe8_64;
    }
    a1->f0xe4_32 = v5 + 1;
    *(uint32_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v5 << 2)) = a2;
    return v5;
}

uint64_t sub_1400633b0(struct s_1400633b0_0 *a1, struct s_1400633b0_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint8_t v1;
    struct s_1400633b0_32 *v2, *v7;
    uint64_t v3, v4, v5, v8;
    struct s_144e499c0_0 *v6;
    uint8_t local_48[8];
    uint8_t local_40[12];
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    v1 = a1->f0x80_8;
    v2 = (struct s_1400633b0_32 *)a2->f0x10_64;
    v3 = (int64_t)v1 << 2;
    v4 = (v3 + 15) & 0xfffffffffffffff0;
    ((void (*)(FD_ANYARGS))__chkstk)((uint8_t)v1);
    v5 = (uint64_t)local_48 - v4;
    if (__builtin_expect(!!(v1 != 2), 0)) {
        if (v1 != 1) {
            memset(((void *)(v5)), 0, v3);
        } else {
            *(uint32_u *)v5 = 0;
        }
    } else {
        *(uint64_u *)v5 = 0;
    }
    *(uint64_u *)local_40 = v5;
    *(uint32_u *)&local_40[8] = v1;
    v6 = (struct s_144e499c0_0 *)sub_144e49120(((struct s_14005d3e0_43 *)(a1)), ((struct s_140004ce0_1 *)(local_40)), 0);
    v7 = (struct s_1400633b0_32 *)a2->f0x10_64;
    if (((uint32_t)v7->f0x34_16 & 0x7fff) != 0) {
        sub_144e49380(v6, ((struct s_140034d40_0 *)(((char *)((void *)v7)) + 32)), 1.0f, 0);
    }
    sub_1400634d0(((struct s_1400634d0_0 *)(v2)));
    sub_1456a37c0(v2, v6);
    v8 = sub_144da6fa0(((struct s_140034d40_0 *)(a2->f0x10_64)), ((struct s_144da6fa0_1 *)(a2->f0x8_64)), 1);
    a2->f0x18_8 = 1;
    a1->f0x80_8 = 0;
    return v8;
}

void sub_1400634d0(struct s_1400634d0_0 *a1)
{
    uint32_t v1, v2, v5;
    uint64_t v3, v4;

    v1 = a1->f0x14_32;
    if ((v1 & 0x7fff) == 0) {
        v2 = v1;
    } else {
        v3 = 16;
        v4 = 0;
        do {
            sub_144dd5ae0(((void *)(*(uint64_u *)(a1->f0x0_64 + v3))));
            v5 = a1->f0x14_32;
            v4 = v4 + 1;
            v3 = v3 + 32;
        } while (v4 < (v5 & 0x7fff));
        v2 = v5;
    }
    a1->f0x14_32 = v2 & 0xffff8000;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    return;
}

uint64_t class_146676330::vf5()
{
    uint32_t v1;
    uint64_t v2;
    struct s_140063530_32 *v3;
    struct s_140063530_33 *v4, *v5;
    uint8_t local_38[12];
    uint8_t local_28[24];

    ((struct class_1466759e0 *)((struct class_1466759e0 *)this))->vf5();
    v2 = this->f0x48_64;
    v1 = this->f0x54_32;
    *(uint64_u *)local_28 = this->f0x58_64;
    *(uint32_u *)&local_28[8] = v1;
    *(uint64_u *)&local_28[16] = v2;
    v3 = (struct s_140063530_32 *)this->f0x40_64;
    *(ptr_u *)local_38 = local_28;
    *(uint32_u *)&local_38[8] = 0x2b0015;
    v4 = (struct s_140063530_33 *)v3->f0x30_64;
    while (v4 != NULL) {
        v5 = (struct s_140063530_33 *)v4->f0x10_64;
        v3 = (struct s_140063530_32 *)VCALL(v4, 2)(v4, local_38);
        v4 = v5;
    }
    return (uint64_t)v3;
}
