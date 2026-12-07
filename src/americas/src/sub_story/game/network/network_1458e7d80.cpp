#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458e7d80.h"
#include "americas/src/sub_story/game/task/ai_143a79a30.h"

uint64_t class_146526630::vf1()
{
    uint64_t v1, v2, v3, v4;

    this->f0x8_32 = 0;
    this->f0xce_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    this->f0xb0_64 = 0;
    this->f0xb8_64 = 0x1ffff0001ffff;
    this->f0x5c0_32 = 0;
    this->f0xc0_64 = 0;
    this->f0xc5_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 208) = v256(0, 0, 0, 0);
    v1 = this->f0x138_64;
    this->f0xf0_64 = 0x100000000;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((fn_t)v1)(((uint64_t)this + 263) & 0xfffffffffffffff0);
    } else {
        v2 = 0;
    }
    this->f0x138_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 296) = 0;
    v3 = this->f0x168_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v2 = ((fn_t)v3)(((char *)((void *)this)) + 320);
    }
    *(uint128_u *)(((char *)((void *)this)) + 344) = 0;
    this->f0x168_64 = 0;
    v4 = this->f0x198_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v2 = ((fn_t)v4)(((char *)((void *)this)) + 368);
    }
    this->f0x5b0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 392) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 404) = 0;
    return v2;
}
