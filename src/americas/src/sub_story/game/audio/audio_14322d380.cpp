#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14322d380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/weapons/weapons_14006f6c0.h"
#include "americas/src/sub_story/game/scene/scene_1407391f0.h"
#include "americas/src/sub_story/game/system/system_140f318e0.h"
#include "americas/src/sub_story/game/audio/audio_14322cf90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

struct class_1463da340 *class_1463da340::ctor(struct class_14671a100 *a2)
{
    ((struct class_1463da9e0 *)((struct class_1463da9e0 *)this))->ctor(a2);
    this->vt = ((struct class_1463da340_vtbl *)((void *)&g_1463da340));
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    return this;
}

struct class_1463da9e0 *class_1463da9e0::ctor(struct class_14671a100 *a2)
{
    struct class_1463da9e0 *self = this;
    uint128_t v1;

    ((struct class_1465adf70 *)((struct class_1465adf70 *)self))->ctor(((struct s_140f31930_1 *)(a2)));
    self->vt = ((struct class_1463da9e0_vtbl *)((void *)&g_1463da9e0));
    self->f0x18_64 = (uint64_t)a2;
    *(uint128_u *)&self->f0x20_64 = 0;
    self->f0x2d_64 = 0;
    self->f0x20_64 = sub_14322cf90(((void *)(a2->f0x18_64)));
    v1 = *(uint64_u *)(self->f0x18_64 + 8);
    self->f0x28_64 = v_shuffle32x4(v1, v1, 1, 0, 6, 7);
    return self;
}

struct class_1463da340 *class_1463da340::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

int8_t class_1463da340__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x4d9ea409) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0x44e21c90);
    }
    return v1;
}

void *class_1463da340__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x4d9ea409;
    return a2;
}

void class_1463da9e0::vf4()
{
    this->f0x30_32 = this->f0x30_32 + 1;
    this->f0x34_8 = 1;
    return;
}

void class_1463da340::dtor()
{
    void *v1, *v5, *v6;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_1452e2b10_0 *v7;

    this->vt = ((struct class_1463da340_vtbl *)((void *)&g_1463da340));
    v1 = (void *)this->f0x40_64;
    v2 = this->f0x3c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            v6 = ((char *)(v5)) + 8;
            v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)v6));
            if (v7 != NULL) {
                sub_1452e2b10(v7, *(uint16_u *)v5);
            }
            *(uint64_u *)v6 = 0;
            v4 = v4 + 16;
        } while (v3 != v4);
        v1 = (void *)this->f0x40_64;
    }
    this->f0x3c_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    ((struct class_1465adf70 *)((struct class_1465adf70 *)this))->dtor(); return;
}
