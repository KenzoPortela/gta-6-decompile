#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141371020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_1409f4410.h"
#include "americas/src/sub_story/game/animation/animation_141370f70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1461f5cb0 *class_1461f5cb0::ctor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_1461f5cb0_vtbl *)((void *)&g_1461f5cb0));
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0xbf8000003f000000;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3f000000bf800000;
    this->f0x28_32 = 0xbf800000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x2c_32 = 0;
    }
    this->f0x30_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x38_64 = 0;
        this->f0x40_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x44_32 = 0;
    }
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    sub_1409f4410(((struct s_140007b80_0 *)(((char *)((void *)this)) + 104)));
    this->f0x78_64 = 0;
    this->f0x80_32 = 0;
    this->f0x88_64 = 0;
    this->f0x90_32 = 0;
    sub_1409f4410(((struct s_140007b80_0 *)(((char *)((void *)this)) + 152)));
    this->f0xa8_64 = 0;
    this->f0xb0_32 = 0;
    this->f0xb8_64 = 0;
    this->f0xc0_32 = 0;
    sub_1409f4410(((struct s_140007b80_0 *)(((char *)((void *)this)) + 200)));
    sub_1409f4410(((struct s_140007b80_0 *)(((char *)((void *)this)) + 216)));
    sub_1409f4410(((struct s_140007b80_0 *)(((char *)((void *)this)) + 232)));
    sub_1409f4410(((struct s_140007b80_0 *)(((char *)((void *)this)) + 248)));
    sub_1409f4410(((struct s_140007b80_0 *)(((char *)((void *)this)) + 264)));
    sub_1409f4410(((struct s_140007b80_0 *)(((char *)((void *)this)) + 280)));
    sub_1409f4410(((struct s_140007b80_0 *)(((char *)((void *)this)) + 296)));
    this->f0x138_64 = 1;
    this->f0x140_32 = 0;
    this->f0x148_64 = 0;
    this->f0x150_32 = 0;
    this->f0x170_64 = 0;
    this->f0x178_32 = 0;
    this->f0x168_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 344) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 384) = 0;
    this->f0x190_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 408) = 0xbf800000;
    *(uint64_u *)(((char *)((void *)this)) + 416) = 0xbf8000003f800000;
    this->f0x1a8_64 = 0x3f800000;
    this->f0x1b0_32 = 0;
    this->f0x1b4_64 = 0xbf800000bf800000;
    this->f0x1d0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 448) = 0;
    this->f0x1d4_32 = 0xffffffff;
    this->f0x1d8_64 = 0;
    this->f0x1e0_64 = 0xffffffff;
    this->f0x34_32 = 0x1104f8bb;
    this->f0x5c_32 = 0x9b6afc1a;
    return this;
}
