#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145ef7390.h"
#include "americas/src/sub_story/game/task/ai_1419f0ba0.h"

struct class_146526bc0 *class_146526bc0::ctor()
{
    uint128_t xmm0;
    uint128_t ymm0h;
    v256_t v1, v2;

    this->f0x8_64 = 0;
    v1 = concat256_128(ymm0h, xmm0);
    v2 = v_eq32x8(v1, v1);
    this->f0x10_32 = 0;
    this->vt = ((struct class_146526bc0_vtbl *)((void *)&g_146526bc0));
    this->f0x48_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 88) = v2;
    *(v256_u *)(((char *)((void *)this)) + 120) = v2;
    *(v256_u *)(((char *)((void *)this)) + 152) = v2;
    *(v256_u *)(((char *)((void *)this)) + 184) = v2;
    this->f0xd8_64 = 0x1ffff0001ffff;
    this->f0xec_16 = 0;
    this->f0xee_8 = 0;
    this->f0x110_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 288) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 304) = v256(0, 0, 0, 0);
    this->f0x104_32 = 3;
    this->f0x20_64 = (uint64_t)&g_146526c10;
    this->f0x178_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 488) = v2;
    *(v256_u *)(((char *)((void *)this)) + 456) = v2;
    *(v256_u *)(((char *)((void *)this)) + 424) = v2;
    *(v256_u *)(((char *)((void *)this)) + 392) = v2;
    this->f0x208_64 = 0x1ffff0001ffff;
    this->f0x21c_16 = 0;
    this->f0x21e_8 = 0;
    this->f0x240_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 592) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 608) = v256(0, 0, 0, 0);
    this->f0x234_32 = 3;
    this->f0x150_64 = (uint64_t)&g_146526c10;
    this->f0x2a8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 696) = v2;
    *(v256_u *)(((char *)((void *)this)) + 728) = v2;
    *(v256_u *)(((char *)((void *)this)) + 760) = v2;
    *(v256_u *)(((char *)((void *)this)) + 792) = v2;
    this->f0x338_64 = 0x1ffff0001ffff;
    this->f0x34c_16 = 0;
    this->f0x34e_8 = 0;
    this->f0x370_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 912) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 896) = v256(0, 0, 0, 0);
    this->f0x364_32 = 3;
    this->f0x280_64 = (uint64_t)&g_146526c10;
    this->f0x3d8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1096) = v2;
    *(v256_u *)(((char *)((void *)this)) + 1064) = v2;
    *(v256_u *)(((char *)((void *)this)) + 1032) = v2;
    *(v256_u *)(((char *)((void *)this)) + 1000) = v2;
    this->f0x468_64 = 0x1ffff0001ffff;
    this->f0x47c_16 = 0;
    this->f0x47e_8 = 0;
    this->f0x4a0_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1216) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1200) = v256(0, 0, 0, 0);
    this->f0x494_32 = 3;
    this->f0x3b0_64 = (uint64_t)&g_146526c10;
    this->f0x18_32 = 0;
    this->f0x4e0_8 = 0;
    return this;
}
