#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145596ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_1450c1890.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1465f9850 *class_1465f9850::ctor()
{
    struct class_1465f9850 *self = this;
    uint64_t v1, v2;

    ((struct class_1465f9120 *)((struct class_1465f9120 *)self))->ctor_2();
    self->vt = ((struct class_1465f9850_vtbl *)((void *)&g_1465f9850));
    *(v256_u *)(((char *)((void *)self)) + 384) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 256) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 288) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 320) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 352) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 396) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        self->f0x1ac_32 = 0;
    }
    self->f0x1d8_32 = 0;
    self->f0x1f4_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        self->f0x1f8_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        self->f0x200_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    self->f0x20c_64 = 0xffffffffffffffff;
    self->f0x214_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 540) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)self)) + 548) = 0x3f800000;
    sub_144ddb0d0(((char *)((void *)self)) + 556);
    self->f0x22e_64 = 0xffffffffffffffff;
    self->f0x236_8 = 255;
    self->f0x237_64 = 0xa8000ffffff0000;
    self->f0x23f_8 = 0;
    self->f0x240_8 = (self->f0x240_8 & 0x80) | 8;
    self->f0x208_8 = 0;
    *(uint128_u *)&self->f0x1f8_64 = 0;
    self->f0x250_16 = 0;
    self->f0x248_64 = 0;
    return self;
}
