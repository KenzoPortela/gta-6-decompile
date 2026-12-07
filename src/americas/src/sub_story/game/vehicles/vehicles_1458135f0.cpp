#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458135f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_140fad9a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146559480 *class_146559480::ctor()
{
    this->vt = ((struct class_146559480_vtbl *)((void *)&g_146559480));
    *(uint64_u *)(((char *)((void *)this)) + 8) = 0x3727c5ac3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x3f80000000000000;
    this->f0x18_64 = 0x3e4ccccd3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 64) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x3c23d70a3c23d70a;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x3c23d70a3c23d70a;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x3c23d70a3c23d70a;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x3c23d70a3c23d70a;
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0x3ca3d70a3ca3d70a;
    *(uint64_u *)(((char *)((void *)this)) + 120) = 0x3ca3d70a3ca3d70a;
    *(uint64_u *)(((char *)((void *)this)) + 128) = 0x3c23d70a3c23d70a;
    *(uint64_u *)(((char *)((void *)this)) + 136) = 0x3c23d70a3c23d70a;
    *(uint64_u *)(((char *)((void *)this)) + 144) = 0x3c23d70a3c23d70a;
    *(uint64_u *)(((char *)((void *)this)) + 152) = 0x3c23d70a3c23d70a;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0xa0_32 = 0;
    }
    this->f0xb4_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 164) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 184) = 0x3f0000003e800000;
    *(uint64_u *)(((char *)((void *)this)) + 192) = 0x40e0000040e00000;
    return this;
}
