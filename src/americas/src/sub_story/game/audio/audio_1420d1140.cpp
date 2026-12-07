#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d1140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_1450c1890.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1465f7880 *class_1465f7880::ctor()
{
    struct class_1465f7880 *self = this;
    uint32_t v1;
    uint64_t v2, v3;

    ((struct class_1465f9120 *)((struct class_1465f9120 *)self))->ctor_2();
    self->vt = ((struct class_1465f7880_vtbl *)((void *)&g_1465f7880));
    v1 = *(uint32_u *)&g_14ab4344c;
    self->f0x140_32 = v1;
    self->f0x144_32 = v1;
    self->f0x170_32 = 0;
    self->f0x18c_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        self->f0x190_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        self->f0x198_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    self->f0x1a4_64 = 0xffffffffffffffff;
    self->f0x1ac_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 436) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)self)) + 444) = 0x3f800000;
    sub_144ddb0d0(((char *)((void *)self)) + 452);
    self->f0x1c6_64 = 0xffffffffffffffff;
    self->f0x1ce_8 = 255;
    self->f0x1cf_64 = 0xa8000ffffff0000;
    self->f0x1d7_8 = 0;
    self->f0x1d8_8 = (self->f0x1d8_8 & 0x80) | 8;
    *(uint128_u *)&self->f0x190_64 = 0;
    self->f0x1a0_8 = 0;
    self->f0x1e4_32 = 0;
    self->f0x1e8_16 = 0;
    self->f0x1ea_8 = 0;
    self->f0x1eb_8 = self->f0x1eb_8 & 0xe0;
    *(v256_u *)(((char *)((void *)self)) + 256) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)(((char *)((void *)self)) + 288) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    return self;
}
