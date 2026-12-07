#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14455eb70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/audio/audio_1400f62e0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/peds/peds_14288d830.h"
#include "americas/src/sub_story/game/audio/audio_142a84160.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14403a310.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/physics/physics_145182060.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d2e70.h"

int8_t sub_14455eb70(uint64_t a1, uint8_t a2, struct s_14503e5b0_0 *a3, struct s_14455eb70_3 *a4, uint64_t a5)
{
    struct class_14663bde0 *v1;
    uint64_t v2;
    struct class_146632040 *v3, *v4, *v5, *v6;
    uint32_t local_24;

    if (a4->f0x28_64 != 0) {
        return 1;
    }
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2 = a5;
    local_24 = 67;
    v3 = (struct class_146632040 *)v1->vt->vf14__purecall(v1, v2, 136, &local_24);
    ((struct class_146632040 *)(v3))->ctor(a2, a3);
    v4 = (struct class_146632040 *)a4->f0x28_64;
    if (((v4 == v3) | (v4 == NULL)) == 0) {
        sub_14503e5b0(((struct class_146568df0 *)(v4)));
        v5 = (struct class_146632040 *)a4->f0x28_64;
        sub_140181f60(((struct class_146568df0 *)(v5)), a4);
        sub_14503e5c0(((struct class_146568df0 *)(v5)));
    }
    sub_14503e5b0(((struct class_146568df0 *)(v3)));
    v6 = (struct class_146632040 *)a4->f0x28_64;
    if (v6 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v6)));
    }
    a4->f0x28_64 = (uint64_t)v3;
    a4->f0x12_16 = 0;
    sub_14503e5c0(((struct class_146568df0 *)(v3)));
    return a4->f0x28_64 != 0;
}

uint64_t sub_14455ec40(uint64_t a1, struct s_14538a0f0_0 *a2, uint64_t a3, struct s_14455ec40_3 *a4)
{
    uint64_t v1;

    v1 = a4->f0x28_64;
    if (v1 == 0) {
        return v1;
    }
    return sub_14538a0f0(a2, ((void *)(v1 + 72)), 0);
}

struct class_146632040 *class_146632040::ctor(uint64_t a2, struct class_146568df0 *a3)
{
    struct class_146632040 *self = this;
    self->f0x8_32 = 1;
    self->vt = ((struct class_146632040_vtbl *)((void *)&g_146633fb0));
    *(uint128_u *)(((char *)((void *)self)) + 16) = 0;
    self->f0x20_64 = 0;
    self->f0x30_8 = 1;
    self->f0x34_32 = 0;
    sub_14503e890(((struct class_146631fc0 *)(self)), a2, 0);
    self->f0x30_8 = 1;
    self->vt = ((struct class_146632040_vtbl *)((void *)&g_146632040));
    ((struct class_146631f80 *)((struct class_146631f80 *)&self->f0x38_64))->ctor();
    self->f0x38_64 = (uint64_t)&g_146633910;
    self->f0x48_64 = (uint64_t)&g_146633930;
    if (a3 != NULL) {
        sub_14503e5b0(a3);
    }
    self->f0x80_64 = (uint64_t)a3;
    return self;
}

struct class_146631f80 *class_146631f80::ctor()
{
    this->f0x8_32 = 1;
    this->vt = ((struct class_146631f80_vtbl *)((void *)&g_146631f80));
    this->f0x10_64 = (uint64_t)&g_146631fa0;
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    this->f0x40_64 = 0;
    sub_14455eff0(((struct s_14403ef70_1 *)(this)), 0, 0, 0);
    return this;
}

struct class_146631f80 *class_146633930::vf0(uint32_t a2)
{
    struct class_146631f80 *v1;
    struct s_14503e5c0_0 *v2;
    struct class_14663bde0 *v3;

    v1 = ((struct class_146631f80 *)(((char *)((void *)this)) - 16));
    v1->vt = ((struct class_146631f80_vtbl *)((void *)&g_146633910));
    this->vt = ((struct class_146633930_vtbl *)((void *)&g_146633930));
    v2 = (struct s_14503e5c0_0 *)this->f0x38_64;
    if (v2 != NULL) {
        ((void (*)(FD_ANYARGS))sub_14503e5c0)(v2, 48);
    }
    ((struct class_146631f80 *)(v1))->dtor();
    if (a2 != 0) {
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v3->vt->vf12__purecall(v3, v1);
    }
    return v1;
}

int32_t class_146633930::vf1(uint64_t a2, void *a3)
{
    void *v1, *v2, *v3;

    v1 = ((char *)((void *)this)) - 16;
    v2 = *(ptr_u *)a3;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 72))(v2, v1)   != 0) {
        v3 = *(ptr_u *)a3;
        VCALL(v3, 57)(v3, v1, this->f0x38_64 == 0);
    }
    return 0;
}

void class_146633930::vf2(uint64_t a2, struct s_14455edf0_2 *a3)
{
    void *v1, *v2;

    if (a3->f0x108_64 == a2) {
        return;
    }
    a3->f0x108_64 = a2;
    a3->f0x110_64 = 0;
    v1 = (void *)a3->f0x0_64;
    v2 = *(ptr_u *)v1;
    if (this->f0x38_64 == 0) {
        VTCALL(v2, 59)(v1, v2, a3); return;
    }
    VTCALL(v2, 58)(v1, ((char *)((void *)this)) - 16); return;
}

void class_146631f80::dtor()
{
    void *v1, *v2, *v3, *v4;

    this->vt = ((struct class_146631f80_vtbl *)((void *)&g_146631f80));
    this->f0x10_64 = (uint64_t)&g_146631fa0;
    v1 = (void *)this->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1, &g_146631fa0);
    }
    this->f0x20_64 = 0;
    v2 = (void *)this->f0x28_64;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2);
    }
    this->f0x28_64 = 0;
    sub_1458d2e70(((struct s_1401ca7b0_38 *)(((char *)((void *)this)) + 48)));
    v3 = (void *)this->f0x28_64;
    if (v3 != NULL) {
        VCALL(v3, 2)(v3);
    }
    v4 = (void *)this->f0x20_64;
    if (v4 != NULL) {
        VCALL(v4, 2)(v4);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}

uint64_t sub_14455eec0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_146631f80 *)((struct class_146631f80 *)((uint64_t)a1 - 16)))->deleting_dtor(a2)));
}

struct class_146631f80 *class_146631f80::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_146631f80::vf1(uint64_t a2)
{
    void *v1, *v3, *v4;
    uint64_t v2;
    struct s_14455ef00_32 *v5;
    uint8_t local_38[32];

    if (this->f0x38_64 <= a2) {
        return;
    }
    v1 = (void *)this->f0x30_64;
    v2 = a2 << 3;
    v3 = ((char *)(v1)) + v2;
    v4 = *(ptr_u *)v3;
    if ((void *)v4 == &g_146d328f8) {
        return;
    }
    v5 = ((struct s_1400f62e0_34 *)(*(ptr_u *)v4));
    if ((v5->f0xf_8 & 2) != 0) {
        sub_145183ac0(v3, ((struct s_140184d90_1 *)(((void * (*)(FD_ANYARGS))sub_1406fecf0)(v5, 0, 248))));
        v1 = (void *)this->f0x30_64;
    }
    sub_14538eaf0(((struct s_140185980_3 *)(local_38)));
    sub_14288e650(local_38);
    sub_140184d90(((char *)(v1)) + v2, ((struct s_140184d90_1 *)(local_38)), 1);
    return;
}

struct class_146633910 *class_146633910::deleting_dtor(uint32_t a2)
{
    struct class_146631240 *v1;
    struct class_14663bde0 *v2;

    this->vt = ((struct class_146633910_vtbl *)((void *)&g_146633910));
    this->f0x10_64 = (uint64_t)&g_146633930;
    v1 = (struct class_146631240 *)this->f0x48_64;
    if (v1 != NULL) {
        ((void (*)(FD_ANYARGS))sub_14503e5c0)(v1, 48);
    }
    ((struct class_146631f80 *)((struct class_146631f80 *)this))->dtor();
    if (a2 != 0) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, this);
    }
    return this;
}

void sub_14455eff0(struct s_14455eff0_0 *a1, uint32_t a2, struct s_14455eff0_2 *a3, uint32_t a4)
{
    void *v1, *v2, *v3, *v4, *v5, *v6;

    a1->f0x18_32 = a2;
    if (a3 != NULL) {
        if (a4 != 0) {
            v1 = (void *)a3->f0x0_64;
            if (v1 != NULL) {
                VCALL(v1, 1)(v1);
            }
            v2 = (void *)a1->f0x20_64;
            if (v2 != NULL) {
                VCALL(v2, 2)(v2);
            }
            a1->f0x20_64 = (uint64_t)v1;
            if (a4 == 1) goto L_b15;
            v3 = (void *)a3->f0x8_64;
            if (v3 != NULL) {
                VCALL(v3, 1)(v3);
            }
            v4 = (void *)a1->f0x28_64;
            if (v4 != NULL) {
                VCALL(v4, 2)(v4);
            }
            a1->f0x28_64 = (uint64_t)v3;
            if (a2 == 0) {
                VCALL(a1, 1)(a1, 0); return;
            }
            return;
        }
    }
    v5 = (void *)a1->f0x20_64;
    if (v5 != NULL) {
        VCALL(v5, 2)(v5);
    }
    a1->f0x20_64 = 0;
L_b15:
    v6 = (void *)a1->f0x28_64;
    if (v6 != NULL) {
        VCALL(v6, 2)(v6);
    }
    a1->f0x28_64 = 0;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        VCALL(a1, 1)(a1, 0); return;
    }
    return;
}

struct class_146632040 *class_146632040::deleting_dtor(uint32_t a2)
{
    struct class_146632040 *self = this;
    struct s_14503e5c0_0 *v1;
    struct class_14663bde0 *v2;
    struct class_14663bde0 *v3;

    self->vt = ((struct class_146632040_vtbl *)((void *)&g_146632040));
    self->f0x38_64 = (uint64_t)&g_146633910;
    self->f0x48_64 = (uint64_t)&g_146633930;
    v1 = (struct s_14503e5c0_0 *)self->f0x80_64;
    if (v1 != NULL) {
        ((void (*)(FD_ANYARGS))sub_14503e5c0)(v1, 48, &g_146633910);
    }
    ((struct class_146631f80 *)((struct class_146631f80 *)&self->f0x38_64))->dtor();
    self->vt = ((struct class_146632040_vtbl *)((void *)&g_146633fb0));
    v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2->vt->vf12__purecall(v2, self->f0x10_64);
    ((struct class_146639ac0 *)((struct class_146639ac0 *)self))->dtor();
    if (a2 != 0) {
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v3->vt->vf12__purecall(v3, self);
    }
    return self;
}
