#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d4e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbe2a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1413ce3c0.h"
#include "americas/src/sub_story/game/network/network_1414ec410.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_1450c1890.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1465f8980 *class_1465f8980::ctor()
{
    struct class_1465f8980 *self = this;
    uint64_t v1, v2;

    ((struct class_1465f9120 *)((struct class_1465f9120 *)self))->ctor_2();
    self->vt = ((struct class_1465f8980_vtbl *)((void *)&g_1465f8980));
    sub_140fbe4a0(((struct s_1406ab8d0_32 *)(((char *)((void *)self)) + 256)));
    sub_140fbe4a0(((struct s_1406ab8d0_32 *)(((char *)((void *)self)) + 312)));
    self->f0x198_32 = 0;
    self->f0x1b4_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        self->f0x1b8_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        self->f0x1c0_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    self->f0x1cc_64 = 0xffffffffffffffff;
    self->f0x1d4_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 476) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)self)) + 484) = 0x3f800000;
    sub_144ddb0d0(((char *)((void *)self)) + 492);
    self->f0x1ee_64 = 0xffffffffffffffff;
    self->f0x1f6_8 = 255;
    self->f0x1f7_64 = 0xa8000ffffff0000;
    self->f0x1ff_8 = 0;
    self->f0x200_8 = (self->f0x200_8 & 0x80) | 8;
    *(uint128_u *)&self->f0x1b8_64 = 0;
    self->f0x1c8_8 = 0;
    sub_1413ce3c0(((struct s_1413ce3c0_0 *)(((char *)((void *)self)) + 520)));
    self->f0x21c_32 = *(uint32_u *)&g_14ab4344c;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v1 == 0) {
        self->f0x220_16 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    self->f0x224_16 = 16;
    self->f0x226_8 = 0;
    self->f0x227_8 = self->f0x227_8 & 0xf8;
    self->f0x228_8 = 0;
    self->f0x220_32 = 0;
    return self;
}
