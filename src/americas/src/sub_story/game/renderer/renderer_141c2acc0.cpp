#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141c2acc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146535670 *class_146535670::ctor()
{
    uint64_t v1, v2;

    this->f0x8_64 = 0;
    this->vt = ((struct class_146535670_vtbl *)((void *)&g_146535670));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x10_32 = 0;
    }
    this->f0x18_64 = 0;
    this->f0x28_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 64) = 0;
    this->f0x50_64 = (uint64_t)&g_1492ab460;
    this->f0x38_64 = (uint64_t)&g_14637af58;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x58_32 = 0;
    }
    *(uint128_t *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0x1ffffffff;
    this->f0x98_32 = 0;
    this->f0x9c_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 192) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 208) = v256(0, 0, 0, 0);
    this->f0xf0_32 = 0x1ffff;
    this->f0xf4_64 = 0;
    this->f0xfc_8 = 0;
    this->f0x100_64 = 0xffffffff00001388;
    *(uint128_u *)(((char *)((void *)this)) + 264) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 277) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 296) = 0;
    this->f0x138_32 = 0;
    this->f0x13c_64 = 0x41200000;
    this->f0x144_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 328) = 0;
    this->f0x158_32 = 0;
    this->f0x15c_64 = 0x3f400000;
    this->f0x164_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 368) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 376) = 0xbf800000bf800000;
    this->f0x1a0_64 = 0x1ffff00000000;
    *(uint128_t *)(((char *)((void *)this)) + 384) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 397) = 0;
    this->f0x1a8_16 = 0;
    return this;
}
