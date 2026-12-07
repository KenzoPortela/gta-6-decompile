#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1439c2090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401accf0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/camera/camera_140b2a550.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146563490 *class_146563490::ctor(uint64_t a2, struct class_14651f8c0 *a3)
{
    v256_t v1;

    this->vt = ((struct class_146563490_vtbl *)((void *)&g_146563490));
    this->f0x8_64 = (uint64_t)&g_146563498;
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x3f8000003f800000;
    this->f0x30_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    this->f0x38_64 = (uint64_t)a3;
    *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x50_32 = 0;
    }
    v1 = *(v256_t *)&g_1461757c0;
    *(uint128_u *)(((char *)((void *)this)) + 84) = 0;
    *(v256_u *)(((char *)((void *)this)) + 100) = v1;
    this->f0x84_64 = 0x3e800000;
    this->f0x8c_8 = a2;
    this->f0x90_64 = 0;
    this->f0xa0_64 = 0;
    this->f0xa8_32 = 0;
    this->f0x98_8 = 1;
    this->f0xb8_64 = 0;
    this->f0xc0_32 = 0;
    this->f0xb0_8 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 200) = 0;
    this->f0xd8_8 = this->f0xd8_8 & 0xc0;
    return this;
}
