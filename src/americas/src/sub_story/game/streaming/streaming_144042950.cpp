#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144042950.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047c7b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

struct class_14656a550 *class_14656a550::vf0(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->sub_144042a10();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_14656a550::sub_144042980()
{
    sub_144042990(this); return;
}

void sub_144042990(struct s_144042990_0 *a1)
{
    struct s_144042990_32 *v1;
    uint32_t v2, v4, v6;
    struct s_144042990_33 *v3;
    struct s_144042990_34 *v5;

    v1 = (struct s_144042990_32 *)a1->f0x20_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    a1->f0x20_64 = 0;
    v3 = (struct s_144042990_33 *)a1->f0x28_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    a1->f0x28_64 = 0;
    v5 = (struct s_144042990_34 *)a1->f0x30_64;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
    }
    a1->f0x30_64 = 0;
    return;
}

void class_14656a550::sub_144042a10()
{
    struct s_144042a10_32 *v1;
    uint32_t v2, v4, v6;
    struct s_144042a10_33 *v3;
    struct s_144042a10_34 *v5;
    struct s_14503e5c0_0 *v7;

    sub_144042990(this);
    v1 = (struct s_144042a10_32 *)this->f0x30_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (struct s_144042a10_33 *)this->f0x28_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    v5 = (struct s_144042a10_34 *)this->f0x20_64;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
    }
    v7 = (struct s_14503e5c0_0 *)this->f0x18_64;
    if (v7 != NULL) {
        sub_14503e5c0(v7);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}
