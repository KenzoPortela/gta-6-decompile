#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1450c1890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1465f9120 *class_1465f9120::ctor_2()
{
    uint128_t v1, v2;
    v256_t v3;

    this->vt = ((struct class_1465f9120_vtbl *)((void *)&g_1465f9120));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x7c_32 = 0x5fffffff;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v1,   &v2);
    } else {
        v2 = 0;
        v1 = 0;
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0xf3_32 = 0;
    }
    v3 = concat256_128(v1, v2);
    this->f0xf7_8 = this->f0xf7_8 & 1;
    this->f0xf8_16 = 0x6a00;
    this->f0xfa_8 = 0;
    this->f0xfb_8 = this->f0xfb_8 & 0xfc;
    *(v256_u *)(((char *)((void *)this)) + 180) = v_eq32x8(v3, v3);
    this->f0xb2_16 = 0;
    this->f0x54_64 = 0xffffffff00000000;
    this->f0xfe_8 = this->f0xfe_8 & 0xf0;
    this->f0x40_64 = 0x3f80000000000000;
    this->f0x30_64 = 0;
    this->f0x4c_32 = 0;
    this->f0xd4_32 = 0xffffffff;
    this->f0x72_32 = 0xffffffff;
    this->f0x76_16 = 0xffff;
    this->f0xfc_16 = this->f0xfc_16 & 0xfe00;
    this->f0x18_64 = 0;
    this->f0xe0_16 = 0xffff;
    this->f0x48_32 = 0;
    this->f0x6a_64 = 0x4e203c000000;
    this->f0x60_64 = 0;
    this->f0x80_16 = 0xffff;
    this->f0x9e_32 = 0xffff;
    this->f0x82_16 = 0xffff;
    this->f0x98_16 = 0;
    return this;
}
