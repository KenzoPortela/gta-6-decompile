#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141223310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_141223280.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1465ec940 *class_1465ec940::ctor()
{
    this->vt = ((struct class_1465ec940_vtbl *)((void *)&g_1465ec940));
    this->f0x8_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x4248000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0xbf800000bf800000;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_u *)(((char *)((void *)this)) + 52) = 0;
        *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    }
    this->f0x48_64 = 0;
    this->f0x50_32 = 0;
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    this->f0x68_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 128) = 0;
    this->f0x90_32 = 0;
    this->f0x94_64 = 0x41a00000bf800000;
    this->f0x9c_32 = 0x40000000;
    *(uint128_t *)(((char *)((void *)this)) + 160) = 0;
    this->f0xb0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 192) = 0;
    return this;
}
