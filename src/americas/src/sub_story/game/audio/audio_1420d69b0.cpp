#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d69b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/camera/camera_140e9ec70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_1450c1890.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1465f8e30 *class_1465f8e30::ctor()
{
    struct class_1465f8e30 *self = this;
    uint64_t v1, v2;
    uint128_t v3;

    ((struct class_1465f9120 *)((struct class_1465f9120 *)self))->ctor_2();
    self->vt = ((struct class_1465f8e30_vtbl *)((void *)&g_1465f8e30));
    self->f0x128_32 = 0;
    self->f0x144_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        self->f0x148_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        self->f0x150_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    self->f0x15c_64 = 0xffffffffffffffff;
    self->f0x164_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 364) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)self)) + 372) = 0x3f800000;
    sub_144ddb0d0(((char *)((void *)self)) + 380);
    self->f0x17e_64 = 0xffffffffffffffff;
    self->f0x186_8 = 255;
    self->f0x187_64 = 0xa8000ffffff0000;
    self->f0x18f_8 = 0;
    self->f0x190_8 = (self->f0x190_8 & 0x80) | 8;
    *(uint128_u *)&self->f0x148_64 = 0;
    self->f0x158_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 408) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v3);
    } else {
        v3 = 0;
    }
    if (*(uint64_u *)v1 == 0) {
        self->f0x1a8_32 = 0;
    }
    self->f0x208_16 = 0;
    self->f0x1f0_64 = 0;
    self->f0x1f8_32 = 0xffffffff;
    self->f0x1d8_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 456) = v_eq32x4(v3, v3);
    *(uint128_u *)(((char *)((void *)self)) + 428) = 0;
    self->f0x200_64 = 0;
    self->f0x20c_8 = self->f0x20c_8 & 0x9b;
    return self;
}
