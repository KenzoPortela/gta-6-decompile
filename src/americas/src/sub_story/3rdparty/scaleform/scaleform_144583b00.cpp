#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144583b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/peds/peds_1404332f0.h"
#include "americas/src/sub_story/game/scene/scene_1413361f0.h"
#include "americas/src/sub_story/game/scene/scene_1413367a0.h"
#include "americas/src/sub_story/game/task/ai_1415346c0.h"
#include "americas/src/sub_story/game/system/system_141534720.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14403a310.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144041ab0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/text/text_145f19e20.h"

void sub_144583b00(struct s_144583b00_0 *a1)
{
    struct class_14663bde0 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_14503e5c0_0 *v4;
    void *v5;

    if (a1->f0x8_64 == 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, a1->f0x0_64); return;
    }
    v2 = 0;
    v3 = 1;
    do {
        v4 = ((struct class_146568df0 *)(*(ptr_u *)(a1->f0x0_64 + (v2 << 3))));
        if (((uint8_t)(uint64_t)v4 & 1) != 0) {
            v5 = (void *)((uint64_t)v4 & 0xfffffffffffffffe);
            VCALL(v5, 2)(v5);
        } else {
            sub_14503e5c0(v4);
        }
        v2 = v3;
        v3 = v3 + 1;
    } while (a1->f0x8_64 > v2);
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v1->vt->vf12__purecall(v1, a1->f0x0_64); return;
}

void sub_144583b60(struct s_144583b60_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5;
    struct class_14663bde0 *v4;
    struct class_14663bde0 *v6;
    uint32_t local_14;

    if (a1->f0x10_64 == a3) {
        return;
    }
    v1 = a1->f0x0_64;
    v2 = ((a3 > 4 ? a3 : 4) + 3) & 0xfffffffffffffffc;
    v3 = v2 << 3;
    if (v1 == 0) {
        v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_14 = 72;
        v5 = v4->vt->vf14__purecall(v4, a2, v3, &local_14);
    } else {
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v5 = v6->vt->vf11__purecall(v6, v1, v3);
    }
    a1->f0x0_64 = v5;
    a1->f0x10_64 = v2;
    return;
}

void sub_144583bd0(struct s_144583bd0_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = (uint64_t)a2 | 1;
    sub_145f19e20(a1, ((uint64_t)(a1)), a1->f0x8_64 + 1);
    *(uint64_u *)(a1->f0x0_64 + (a1->f0x8_64 << 3) - 8) = v1;
    VCALL(a2, 1)(a2); return;
}

uint64_t sub_144583c10(struct s_144583c10_0 *a1, struct s_14503e5b0_0 *a2)
{
    sub_145f19e20(a1, ((uint64_t)(a1)), a1->f0x8_64 + 1);
    *(ptr_u *)(a1->f0x0_64 + (a1->f0x8_64 << 3) - 8) = a2;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14503e5b0)(a2)));
}

struct class_146633eb0 *class_146633eb0::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->vt = ((struct class_146633eb0_vtbl *)((void *)&g_146633eb0));
    sub_1415346c0(((void *)(this->f0x60_64)));
    ((struct class_14663bd90 *)((struct class_14663bd90 *)((uint64_t)this + 56)))->dtor();
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

uint64_t sub_144583ca0(struct s_144583ca0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x10_64;
    return VCALL(v1, 10)(v1);
}

void sub_144583cb0(struct s_144583cb0_0 *a1, struct s_14503e5b0_0 *a2)
{
    struct s_144583cb0_32 *v1;
    void *v2;

    v1 = (struct s_144583cb0_32 *)a1->f0x68_64;
    v2 = ((char *)((void *)v1)) + 56;
    sub_1404333d0(((struct s_1401851d0_1 *)(v1->f0x58_64)));
    sub_144583c10(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 112)), a2);
    sub_1404333e0(((struct class_14663bd90 *)(v2))); return;
}

void sub_144583cf0(struct s_144583cf0_0 *a1, void *a2)
{
    struct s_144583cf0_32 *v1;
    void *v2;

    v1 = (struct s_144583cf0_32 *)a1->f0x68_64;
    v2 = ((char *)((void *)v1)) + 56;
    sub_1404333d0(((struct s_1401851d0_1 *)(v1->f0x58_64)));
    sub_144583bd0(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 112)), a2);
    sub_1404333e0(((struct class_14663bd90 *)(v2))); return;
}

void class_146631be0::vf11()
{
    struct s_144583d30_32 *v1;
    struct s_14503e5c0_0 *v2;
    void *v3, *v4, *v5;

    v1 = (struct s_144583d30_32 *)this->f0x78_64;
    sub_1404333d0(((struct s_1401851d0_1 *)(v1->f0x58_64)));
    v2 = (struct s_14503e5c0_0 *)this->f0x70_64;
    if (v2 != NULL) {
        sub_14503e5c0(v2);
    }
    this->f0x70_64 = 0;
    v3 = ((char *)((void *)this)) + 160;
    for (;;) {
        v4 = (void *)this->f0xb8_64;
        if (v4 == v3) break;
        VCALL(v4, 9)(v4);
    }
    v5 = ((char *)((void *)v1)) + 56;
    this->vt->vf19(this);
    sub_1404333e0(((struct class_14663bd90 *)(v5))); return;
}

void class_146631be0::vf13()
{
    void *v1;

    v1 = (void *)this->f0x58_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 2)(v1); return;
    }
    return;
}

uint64_t class_146631be0__vf18(void)
{
    if (__builtin_expect(!!(*(int32_u *)&g_149e300b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149e300b8);
        if (*(uint32_u *)&g_149e300b8 == -1) {
            sub_1455db934(&g_149e300b8);
        }
    }
    return (uint64_t)&g_146d328f0;
}

uint64_t class_146631be0::vf28()
{
    void *v1, *v6;
    struct s_144583e20_32 *v2, *v3, *v4;
    uint64_t v5;
    uint32_t v7;
    struct class_14663bde0 *v8;
    uint128_t local_a0;
    uint64_t local_90;
    uint64_t local_80;
    uint8_t local_78[32];
    uint8_t local_58[64];

    *(uint64_u *)local_58 = 0;
    *(uint32_u *)&local_58[8] = 0x10000;
    *(ptr_u *)&local_58[16] = &local_58[32];
    *(v256_u *)&local_58[24] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    local_80 = 0x1000000010;
    v1 = (void *)(uint64_t)this->vt;
    local_90 = 0;
    local_a0 = 0;
    v2 = (struct s_144583e20_32 *)((struct class_146631be0_vtbl *)v1)->vf2__purecall(this, 1, 1, &local_80, 192);
    v3 = (struct s_144583e20_32 *)this->f0x70_64;
    if (v3 != NULL) {
        sub_14503e5c0(v3);
    }
    this->f0x70_64 = (uint64_t)v2;
    VCALL(v2, 14)(v2, local_58, 0, 0);
    sub_1413367a0(((struct s_140724e30_0 *)(local_58)), 0, ((struct s_1413367a0_2 *)(local_78)));
    memset(((void *)(*(uint64_u *)&local_78[24])), 0, *(uint64_u *)&local_78[16]);
    v4 = (struct s_144583e20_32 *)this->f0x70_64;
    VCALL(v4, 15)(v4);
    v5 = ((uint64_t)(sub_1413361f0(((struct s_140724e30_0 *)(local_58)))));
    v6 = *(ptr_u *)&local_58[24];
    if (v6 != NULL) {
        v7 = atomic_add32((uint64_t)v6, 0xffffffff);
        if (v7 == 1) {
            v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v5 = v8->vt->vf12__purecall(v8, v6);
        }
    }
    return v5;
}

void class_146631be0::ctor()
{
    struct class_146631be0 *self = this;
    uint64_t v1, v2, v5, v8;
    uint32_t v3;
    void *v4;
    struct class_14663bde0 *v6;
    struct s_144583f30_32 *v7;
    uint8_t v9;
    struct class_14663bde0 *v10;
    struct class_146633eb0 *v11;
    struct s_14503e5c0_0 *v12;
    struct s_14503e5c0_0 *v13;
    struct s_14503e5c0_0 *v14;
    struct s_14503e5c0_0 *v15;

    self->vt = ((struct class_146631be0_vtbl *)((void *)&g_146631be0));
    self->f0x10_64 = (uint64_t)&g_146631cd0;
    self->f0x18_64 = (uint64_t)&g_146631ce8;
    v1 = self->f0xa0_64;
    if (v1 != 0) {
        v2 = 0;
        v3 = 1;
        do {
            v4 = *(ptr_u *)(self->f0x98_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v1 = self->f0xa0_64;
            }
            v2 = v3;
            v3 = v3 + 1;
        } while (v1 > v2);
        if (__builtin_expect(!!(v1 != 0), 0)) {
            if (self->f0xa8_64 >= 2) {
                v5 = self->f0x98_64;
                if (v5 != 0) {
                    v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v6->vt->vf12__purecall(v6, v5);
                    self->f0x98_64 = 0;
                }
                self->f0xa8_64 = 0;
            }
        }
    }
    self->f0xa0_64 = 0;
    v7 = (struct s_144583f30_32 *)self->f0x20_64;
    v8 = self->f0x28_64;
    v9 = (v8 != 0) & (v7 != NULL);
    if (v9 == 1) {
        v7->f0x10_64 = v8;
        *(uint64_u *)(self->f0x28_64 + 8) = self->f0x20_64;
        *(uint128_u *)&self->f0x20_64 = 0;
    }
    v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v10->vt->vf12__purecall(v10, self->f0x98_64, v9);
    sub_144583b00(((struct s_1401ca7b0_38 *)(((char *)((void *)self)) + 128)));
    v11 = (struct class_146633eb0 *)self->f0x78_64;
    if (v11 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v11)));
    }
    v12 = (struct s_14503e5c0_0 *)self->f0x70_64;
    if (v12 != NULL) {
        sub_14503e5c0(v12);
    }
    v13 = (struct s_14503e5c0_0 *)self->f0x68_64;
    if (v13 != NULL) {
        sub_14503e5c0(v13);
    }
    v14 = (struct s_14503e5c0_0 *)self->f0x60_64;
    if (v14 != NULL) {
        sub_14503e5c0(v14);
    }
    v15 = (struct s_14503e5c0_0 *)self->f0x58_64;
    if (v15 != NULL) {
        sub_14503e5c0(v15);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)((uint64_t)self + 48)))->dtor();
    ((struct class_146639ac0 *)((struct class_146639ac0 *)self))->dtor(); return;
}
