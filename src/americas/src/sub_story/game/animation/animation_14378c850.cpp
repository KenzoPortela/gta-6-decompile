#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14378c850.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/system/system_1437810b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/animation/animation_145bab0d0.h"

void class_14650a460::ctor()
{
    uint16_t v1, v4;
    uint64_t v2, v3, v6, v7;
    void *v5;

    this->vt = ((struct class_14650a460_vtbl *)((void *)&g_14650a460));
    v1 = this->f0xa8_16;
    if (v1 != 0) {
        v2 = 8;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(this->f0xa0_64 + v2);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v4 = this->f0xa8_16;
            }
            v3 = v3 + 1;
            v2 = v2 + 16;
        } while (v3 < v4);
    }
    if (this->f0xaa_16 != 0) {
        v6 = this->f0xa0_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (this->f0x12_16 != 0) {
        v7 = this->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7); return;
        }
    }
    return;
}

struct class_14650ee08 *class_14650ee08::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

struct class_14659e650 *class_14650edf8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bc3a10));
}

struct class_14659e650 *class_1465094e8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bc3920));
}

struct class_1465094e8 *sub_14378c940(void)
{
    struct class_1465094e8 *v1;

    v1 = (struct class_1465094e8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(208, 8);
    if (v1 != NULL) {
        ((struct class_1465094e8 *)(v1))->ctor();
    }
    return v1;
}

void sub_14378c970(uint64_t a1, struct class_1465094e8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465094e8 *)(a2))->ctor(); return;
}

void sub_14378c980(uint64_t a1, struct class_14650a460 *a2)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)a2 + 176)))->dtor();
    ((struct class_14650a460 *)(a2))->ctor(); return;
}

struct class_1465094e8 *class_1465094e8::ctor()
{
    struct class_1465094e8 *self = this;
    self->f0x8_64 = 0;
    self->f0x10_32 = 0;
    self->f0xa0_64 = 0;
    self->f0xa8_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 24) = 0;
    self->f0x90_32 = 0;
    self->f0x93_32 = 0;
    self->f0x98_8 = 1;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)&self->f0xb0_64))->ctor();
    self->f0xc0_32 = 0;
    self->vt = ((struct class_1465094e8_vtbl *)((void *)&g_1465094e8));
    self->f0xb0_64 = (uint64_t)&g_1465094f8;
    self->f0xc8_32 = 0;
    sub_14378ca30(self);
    return self;
}

void sub_14378ca30(struct class_1465094e8 *a1)
{
    uint64_t v1;

    a1->f0xc8_32 = 0;
    v1 = a1->f0xa0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0xa0_64 = 0;
    a1->f0xa8_32 = 0;
    a1->f0x98_8 = 1;
    return;
}
