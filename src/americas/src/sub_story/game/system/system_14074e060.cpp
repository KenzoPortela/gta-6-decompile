#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14074e060.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/task/ai_140062f20.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff3770.h"

void sub_14074e060(struct class_14633aac0 *a1)
{
    sub_14074e080(((struct s_14074e080_0 *)(a1->f0x8_64)), ((struct s_14074e080_1 *)(a1->f0x210_64)), ((char *)((void *)a1)) + 16); return;
}

void sub_14074e080(struct s_14074e080_0 *a1, struct s_14074e080_1 *a2, void *a3)
{
    uint8_t local_58[64];

    ((struct class_1466755f0 *)((struct class_1466755f0 *)local_58))->ctor(a1, *(uint64_u *)(a1->f0x6e8_64 + 72), ((uint64_t)(a3)));
    sub_14074e120(a2, ((struct class_1466755f0 *)(local_58)));
    a1->f0x710_64 = a2->f0x90_64;
    ((struct class_14668c020 *)((struct class_14668c020 *)local_58))->dtor();
    return;
}

void class_14668c020::dtor()
{
    this->vt = ((struct class_14668c020_vtbl *)((void *)&g_14668c020));
    this->vf1();
    ((struct class_14668b200 *)((struct class_14668b200 *)((uint64_t)this + 8)))->dtor(); return;
}

void class_14668c020::vf1()
{
    sub_144ea36a0(((struct class_146675d60 *)(((char *)((void *)this)) + 8))); return;
}

void sub_14074e120(struct s_14074e120_0 *a1, struct class_1466755f0 *a2)
{
    uint64_t v1;
    struct class_146676980 *v2;

    v1 = a1->f0x90_64;
    v2 = (struct class_146676980 *)sub_14074e160(a2);
    a1->f0x90_64 = (uint64_t)v2;
    if (__builtin_expect(!!(v1 == 0 && v2 != NULL), 1)) {
        v2->f0xa_16 = v2->f0xa_16 + 1;
    }
    return;
}

struct class_146676980 *sub_14074e160(struct class_1466755f0 *a1)
{
    struct class_146676980 *v1;

    v1 = (struct class_146676980 *)a1->vt->vf2__purecall(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_14668c020 *)((struct class_14668c020 *)a1))->vf1();
    } else {
        sub_144ea31c0(((struct class_146676680 *)(v1)), ((struct class_146675d60 *)(((char *)((void *)a1)) + 8)));
    }
    return v1;
}

struct class_1466755f0 *class_1466755f0::ctor(void *a2, uint64_t a3, uint64_t a4)
{
    ((struct class_14668c020 *)((struct class_14668c020 *)this))->ctor();
    this->vt = ((struct class_1466755f0_vtbl *)((void *)&g_1466755f0));
    this->f0x28_64 = (uint64_t)a2;
    this->f0x30_64 = a3;
    this->f0x38_64 = a4;
    return this;
}

struct class_14668c020 *class_14668c020::ctor()
{
    struct class_14668c020 *self = this;
    uint32_t v1;

    self->vt = ((struct class_14668c020_vtbl *)((void *)&g_14668c020));
    ((struct class_14668b200 *)((struct class_14668b200 *)((uint64_t)self + 8)))->ctor();
    v1 = atomic_add32((uint64_t)&self->f0x20_32, 1);
    return self;
}
