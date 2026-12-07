#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dc1a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1465f7340 *class_1465f7340::ctor()
{
    this->vt = ((struct class_1465f7340_vtbl *)((void *)&g_1465fa390));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    this->f0x11_16 = 255;
    this->f0x14_64 = 1;
    this->f0x1c_32 = 5;
    this->vt = ((struct class_1465f7340_vtbl *)((void *)&g_1465f7340));
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    this->f0x28_32 = 3;
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    this->f0x50_32 = 3;
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    this->f0x78_32 = 3;
    *(uint128_u *)(((char *)((void *)this)) + 152) = 0;
    this->f0xa0_32 = 3;
    *(uint128_t *)(((char *)((void *)this)) + 192) = 0;
    this->f0xc8_32 = 3;
    *(uint128_u *)(((char *)((void *)this)) + 232) = 0;
    this->f0xf0_32 = 3;
    *(uint128_t *)(((char *)((void *)this)) + 272) = 0;
    this->f0x118_32 = 3;
    *(uint128_u *)(((char *)((void *)this)) + 312) = 0;
    this->f0x140_32 = 3;
    *(uint128_t *)(((char *)((void *)this)) + 352) = 0;
    this->f0x168_32 = 3;
    *(uint128_u *)(((char *)((void *)this)) + 392) = 0;
    this->f0x190_32 = 3;
    *(uint128_t *)(((char *)((void *)this)) + 432) = 0;
    this->f0x1b8_32 = 3;
    *(uint128_u *)(((char *)((void *)this)) + 472) = 0;
    this->f0x1e0_32 = 3;
    *(uint128_t *)(((char *)((void *)this)) + 512) = 0;
    this->f0x208_32 = 3;
    *(uint128_u *)(((char *)((void *)this)) + 552) = 0;
    this->f0x230_32 = 3;
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    this->f0x258_32 = 3;
    *(uint128_u *)(((char *)((void *)this)) + 632) = 0;
    this->f0x280_32 = 3;
    this->f0x2b8_32 = 0x3f800000;
    this->f0x10_8 = 0;
    this->f0x8_64 = 0;
    this->f0x2b0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 672) = 0;
    return this;
}
