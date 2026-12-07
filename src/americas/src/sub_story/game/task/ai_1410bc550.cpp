#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1410bc550.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/task/ai_1406b88e0.h"
#include "americas/src/sub_story/game/task/ai_1406b89c0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/camera/camera_140e9df00.h"
#include "americas/src/sub_story/game/camera/camera_140e9e010.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bc880.h"
#include "americas/src/sub_story/game/task/ai_142001cb0.h"
#include "americas/src/sub_story/game/task/ai_142d14170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146354460 *class_146354460::vf0(uint32_t a2)
{
    struct s_1410bc550_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149977318));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_146354460::ctor()
{
    this->vt = ((struct class_146354460_vtbl *)((void *)&g_146354460));
    ((struct class_1465374c0 *)((struct class_1465374c0 *)((uint64_t)this + 992)))->dtor();
    ((struct class_146354240 *)((struct class_146354240 *)this))->ctor(); return;
}

void class_146354240::ctor()
{
    uint64_t v1;

    this->vt = ((struct class_146354240_vtbl *)((void *)&g_146354240));
    v1 = this->f0x3c8_64;
    if (v1 != 0) {
        sub_142001cb0(((struct s_14000bb80_33 *)(*(uint64_u *)&g_148008c40)), v1);
        this->f0x3c8_64 = 0;
    }
    sub_142d14600(((struct s_1400095e0_32 *)(*(uint64_u *)&g_149977310)), this);
    this->f0x358_64 = 100;
    this->f0x30_64 = 100;
    return;
}

void class_1465374c0::dtor()
{
    struct class_146537470 *v1;

    this->vt = ((struct class_1465374c0_vtbl *)((void *)&g_1465374c0));
    v1 = (struct class_146537470 *)this->f0xfa8_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    this->f0xfa8_64 = 0;
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)this + 3792)))->dtor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)this + 3600)))->dtor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)this + 3408)))->dtor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)this + 3216)))->dtor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)this + 3024)))->dtor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)this + 2832)))->dtor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)this + 2640)))->dtor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)this + 2448)))->dtor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)this + 2256)))->dtor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)this + 2064)))->dtor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)this + 1872)))->dtor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)this + 1680)))->dtor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)this + 1488)))->dtor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)this + 1296)))->dtor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)this + 1104)))->dtor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)this + 912)))->dtor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)this + 704)))->dtor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)this + 512)))->dtor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)this + 320)))->dtor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)this + 128)))->dtor();
    ((struct class_146537530 *)((struct class_146537530 *)this))->dtor(); return;
}

void class_146537430::dtor()
{
    this->vt = ((struct class_146537430_vtbl *)((void *)&g_146537430));
    sub_1410bc800(this); return;
}

uint64_t sub_1410bc800(struct s_1410bc800_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0xb0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1 = (void *)VCALL(v1, 0)(v1, 1);
        a1->f0xb0_64 = 0;
    }
    return (uint64_t)v1;
}

void class_146537530::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_146537530_vtbl *)((void *)&g_146537530));
    this->sub_1410bc880();
    v1 = this->f0x18_64;
    if (v1 == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16); return;
}
