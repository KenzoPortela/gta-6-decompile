#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451a6330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_1450c1890.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1465f9c10 *class_1465f9c10::ctor()
{
    struct class_1465f9c10 *self = this;
    ((struct class_1465f9120 *)((struct class_1465f9120 *)self))->ctor_2();
    self->vt = ((struct class_1465f9c10_vtbl *)((void *)&g_1465f9c10));
    ((struct class_1461fee40 *)((struct class_1461fee40 *)&self->f0x110_64))->ctor();
    self->f0x110_64 = (uint64_t)&g_1465fa500;
    self->f0x170_16 = self->f0x170_16 | 0x7ff;
    self->f0x172_8 = self->f0x172_8 | 0x1f;
    ((struct class_1461fee40 *)((struct class_1461fee40 *)&self->f0x178_64))->ctor();
    self->f0x178_64 = (uint64_t)&g_1465fa500;
    self->f0x1d8_16 = self->f0x1d8_16 | 0x7ff;
    self->f0x1da_8 = self->f0x1da_8 | 0x1f;
    ((struct class_1461fee40 *)((struct class_1461fee40 *)&self->f0x1e0_64))->ctor();
    self->f0x1e0_64 = (uint64_t)&g_1465fa500;
    self->f0x240_16 = self->f0x240_16 | 0x7ff;
    self->f0x242_8 = self->f0x242_8 | 0x1f;
    *(uint128_u *)(((char *)((void *)self)) + 256) = 0;
    self->f0x248_64 = 0xffffffff;
    self->f0x250_64 = 0xffffffff00000000;
    self->f0x258_32 = 0;
    self->f0x25c_16 = 0;
    return self;
}

struct class_1461fee40 *class_1461fee40::ctor()
{
    void *v1;
    struct s_1451a6400_33 *v2;
    uint64_t v3;

    this->vt = ((struct class_1461fee40_vtbl *)((void *)&g_1461fee40));
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = ((struct s_140003fc0_33 *)(*(ptr_u *)v1));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v3 = v2->f0x1448_64;
    if (v3 == 0) {
        this->f0x58_8 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = v2->f0x1448_64;
    }
    if (v3 == 0) {
        this->f0x59_8 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = v2->f0x1448_64;
    }
    if (v3 == 0) {
        this->f0x5a_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    this->f0x5c_8 = (this->f0x5c_8 & 0x1f) | 0x20;
    this->f0x58_32 = 0x1010101;
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    return this;
}
