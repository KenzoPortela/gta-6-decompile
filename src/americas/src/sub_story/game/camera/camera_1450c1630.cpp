#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1450c1630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/camera/camera_1450c1870.h"
#include "americas/src/sub_story/game/audio/audio_1450c1890.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1465f7e20 *class_1465f7e20::ctor()
{
    uint128_t v1, v2;
    uint64_t v3, v4;
    v256_t v5, v6;
    uint8_t v7, v8, v9;

    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor_2();
    this->vt = ((struct class_1465f7e20_vtbl *)((void *)&g_1465f7e20));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 264)));
    this->f0x120_64 = 0x3f8000003f800000;
    this->f0x128_16 = 0;
    this->f0x12c_64 = 0x3f8000003f800000;
    this->f0x134_16 = 0;
    this->f0x194_32 = 0;
    this->f0x1c4_32 = 0;
    this->f0x1e0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 328) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v1,   &v2);
    } else {
        v2 = 0;
        v1 = 0;
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v4 = *(uint64_u *)v3;
    if (v4 == 0) {
        this->f0x1f0_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v1,   &v2);
        v4 = *(uint64_u *)v3;
    }
    if (v4 == 0) {
        this->f0x1f8_8 = 0;
    }
    sub_144ddb0d0(((char *)((void *)this)) + 540);
    sub_144ddb0d0(((char *)((void *)this)) + 544);
    sub_144ddb0d0(((char *)((void *)this)) + 546);
    sub_144ddb0d0(((char *)((void *)this)) + 548);
    this->f0x144_32 = 0x3f800000;
    this->f0x228_8 = 255;
    this->f0x238_8 = this->f0x238_8 & 0xe0;
    v5 = concat256_128(v1, v2);
    v6 = v_eq32x8(v5, v5);
    this->f0x21e_16 = 0;
    this->f0x23a_8 = this->f0x23a_8 & 0xf0;
    this->f0x22c_64 = 0xffffffffffff0000;
    this->f0x198_32 = 0;
    v7 = this->f0x23b_8;
    v8 = this->f0x23d_8;
    *(v256_u *)(((char *)((void *)this)) + 344) = v6;
    *(v256_u *)(((char *)((void *)this)) + 354) = v6;
    this->f0x13c_64 = 0x3f8000003f800000;
    v9 = this->f0x23e_8;
    this->f0x1fc_32 = 0xffffffff;
    this->f0x234_16 = 0xffff;
    this->f0x23c_8 = this->f0x23c_8 & 0xfa;
    this->f0x22a_16 = 0;
    this->f0x200_64 = 0x3f80000000000000;
    this->f0x218_32 = 0x4e20;
    *(uint64_u *)(((char *)((void *)this)) + 520) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 528) = 0;
    this->f0x236_16 = 0xff00;
    this->f0x129_8 = 0;
    this->f0x135_8 = 0;
    this->f0x100_64 = 0;
    this->f0x23b_8 = (v7 & 3) | 0x20;
    this->f0x1f0_64 = 0;
    this->f0x23d_8 = v8 & 0x66;
    this->f0x23e_8 = v9 & 0xf9;
    return this;
}
