#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1407cc540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146535450 *class_146535450::ctor_2()
{
    void *v1;
    uint16_t v2;

    this->f0x8_64 = 0;
    this->vt = ((struct class_146535450_vtbl *)((void *)&g_146535450));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x10_32 = 0;
    }
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 176) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 208) = v256(0, 0, 0, 0);
    this->f0xf8_64 = 127;
    this->f0xf0_64 = 0xffffffff00000000;
    this->f0x100_32 = 0;
    this->f0x10c_32 = 1000;
    *(uint128_t *)(((char *)((void *)this)) + 272) = 0;
    this->f0x120_64 = 0xbf8000000001ffff;
    this->f0x128_64 = 0;
    this->f0x130_32 = 0;
    this->f0x138_64 = 0;
    this->f0x140_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 328) = 0;
    this->f0x158_32 = 2;
    *(uint128_u *)(((char *)((void *)this)) + 348) = 0;
    this->f0x16c_64 = 0x10bf800000;
    this->f0x1f8_64 = 0xffffffff;
    this->f0x200_32 = 3;
    this->f0x204_8 = 0;
    this->f0x205_8 = this->f0x205_8 & 0xf8;
    this->f0x208_8 = this->f0x208_8 & 0x88;
    sub_1407cc710(((char *)((void *)this)) + 524);
    this->f0x214_16 = 255;
    v1 = ((char *)((void *)this)) + 376;
    v2 = this->f0x170_16;
    if (v2 != 16) {
        memset(v1, 0, (uint32_t)v2 << 3);
    } else {
        *(v256_u *)(((char *)((void *)this)) + 472) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)this)) + 440) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)this)) + 408) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    return this;
}
