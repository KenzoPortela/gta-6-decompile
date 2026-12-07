#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d1e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/network/network_1407e0a20.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/audio/audio_1450c1890.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1465f7a60 *class_1465f7a60::ctor()
{
    struct class_1465f7a60 *self = this;
    uint64_t v1, v2;

    ((struct class_1465f9120 *)((struct class_1465f9120 *)self))->ctor_2();
    self->vt = ((struct class_1465f7a60_vtbl *)((void *)&g_1465f7a60));
    self->f0x158_32 = 0;
    self->f0x174_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        self->f0x178_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        self->f0x180_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    self->f0x18c_64 = 0xffffffffffffffff;
    self->f0x194_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 412) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)self)) + 420) = 0x3f800000;
    sub_144ddb0d0(((char *)((void *)self)) + 428);
    self->f0x1ae_64 = 0xffffffffffffffff;
    self->f0x1b6_8 = 255;
    self->f0x1b7_64 = 0xa8000ffffff0000;
    self->f0x1bf_8 = 0;
    self->f0x1c0_8 = (self->f0x1c0_8 & 0x80) | 8;
    *(uint128_u *)&self->f0x178_64 = 0;
    self->f0x188_8 = 0;
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)self)) + 456)));
    self->f0x21c_8 = 1;
    self->f0x21d_8 = self->f0x21d_8 & 0xfc;
    *(uint64_u *)(((char *)((void *)self)) + 512) = 0xc2c80000c2c80000;
    *(uint64_u *)(((char *)((void *)self)) + 520) = 0xbf800000bf800000;
    self->f0x210_32 = 0;
    self->f0x128_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 264) = v256(0, 0, 0, 0);
    self->f0x220_32 = 0xffff;
    self->f0x224_64 = 0x3f8000003f800000;
    self->f0x22c_32 = 0x3f800000;
    self->f0x230_8 = 255;
    self->f0x100_64 = 0;
    self->f0x238_8 = 1;
    self->f0x234_32 = 0;
    return self;
}
