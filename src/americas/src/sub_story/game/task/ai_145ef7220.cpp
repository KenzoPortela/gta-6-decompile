#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145ef7220.h"
#include "americas/src/sub_story/game/task/ai_1419f0ba0.h"
#include "americas/src/sub_story/game/task/ai_143a77e50.h"

struct class_1465266e0 *class_1465266e0::ctor()
{
    uint128_t xmm0;
    uint128_t ymm0h;
    v256_t v1, v2;

    v1 = concat256_128(ymm0h, xmm0);
    v2 = v_eq32x8(v1, v1);
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->vt = ((struct class_1465266e0_vtbl *)((void *)&g_1465266e0));
    this->f0x48_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 88) = v2;
    *(v256_u *)(((char *)((void *)this)) + 120) = v2;
    *(v256_u *)(((char *)((void *)this)) + 152) = v2;
    *(v256_u *)(((char *)((void *)this)) + 184) = v2;
    this->f0xd8_64 = 0x1ffff0001ffff;
    this->f0xec_16 = 0;
    this->f0xee_8 = 0;
    this->f0xf0_64 = 0;
    this->f0xf8_32 = 0;
    this->f0x20_64 = (uint64_t)&g_146526730;
    this->f0x158_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 456) = v2;
    *(v256_u *)(((char *)((void *)this)) + 424) = v2;
    *(v256_u *)(((char *)((void *)this)) + 392) = v2;
    *(v256_u *)(((char *)((void *)this)) + 360) = v2;
    this->f0x1e8_64 = 0x1ffff0001ffff;
    this->f0x1fc_16 = 0;
    this->f0x1fe_8 = 0;
    this->f0x200_64 = 0;
    this->f0x208_32 = 0;
    this->f0x130_64 = (uint64_t)&g_146526730;
    this->f0x268_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 632) = v2;
    *(v256_u *)(((char *)((void *)this)) + 664) = v2;
    *(v256_u *)(((char *)((void *)this)) + 696) = v2;
    *(v256_u *)(((char *)((void *)this)) + 728) = v2;
    this->f0x2f8_64 = 0x1ffff0001ffff;
    this->f0x30c_16 = 0;
    this->f0x30e_8 = 0;
    this->f0x310_64 = 0;
    this->f0x318_32 = 0;
    this->f0x240_64 = (uint64_t)&g_146526730;
    this->f0x378_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1000) = v2;
    *(v256_u *)(((char *)((void *)this)) + 968) = v2;
    *(v256_u *)(((char *)((void *)this)) + 936) = v2;
    *(v256_u *)(((char *)((void *)this)) + 904) = v2;
    this->f0x408_64 = 0x1ffff0001ffff;
    this->f0x41c_16 = 0;
    this->f0x41e_8 = 0;
    this->f0x420_64 = 0;
    this->f0x428_32 = 0;
    this->f0x350_64 = (uint64_t)&g_146526730;
    this->f0x18_32 = 0;
    this->f0x460_8 = 0;
    return this;
}
