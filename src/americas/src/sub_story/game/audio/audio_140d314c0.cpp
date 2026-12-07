#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d314c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/audio/audio_140d31730.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1465ce930 *class_1465ce930::ctor()
{
    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_1465ce930_vtbl *)((void *)&g_1465ce930));
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    this->f0x58_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    this->f0x88_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 144) = 0;
    this->f0xa0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 176) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 189) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 221) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 208) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 253) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 240) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 272) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 285) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 304) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 317) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 336) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 349) = 0;
    memset(((char *)((void *)this)) + 376, 0, 432);
    this->f0x1a0_32 = 15;
    *(uint128_u *)(((char *)((void *)this)) + 784) = 0;
    this->f0x320_16 = 0;
    this->f0x170_64 = (uint64_t)&g_1465d8190;
    *(uint128_u *)(((char *)((void *)this)) + 424) = 0;
    this->f0x1b8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 448) = 0;
    this->f0x1d0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 472) = 0;
    this->f0x1e8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 496) = 0;
    this->f0x200_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 520) = 0;
    this->f0x218_32 = 0;
    this->f0x230_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 544) = 0;
    this->f0x248_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 568) = 0;
    this->f0x260_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 592) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 616) = 0;
    this->f0x278_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 640) = 0;
    this->f0x290_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 664) = 0;
    this->f0x2a8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 688) = 0;
    this->f0x2c0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 712) = 0;
    this->f0x2d8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 736) = 0;
    this->f0x2f0_32 = 0;
    this->f0x308_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 760) = 0;
    this->f0x1a4_32 = 15;
    this->f0x338_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 808) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 832) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x350_32 = 0;
    }
    this->f0x370_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 856) = 0;
    this->f0x368_32 = 0;
    sub_140d31730(this);
    return this;
}
