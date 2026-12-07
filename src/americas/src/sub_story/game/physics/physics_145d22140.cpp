#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145d22140.h"
#include "americas/src/sub_story/game/network/network_1419bac20.h"
#include "americas/src/sub_story/game/physics/physics_141e10dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8ec80.h"

struct class_146398538 *class_146398538::ctor()
{
    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_146398538_vtbl *)((void *)&g_146398538));
    this->f0x30_64 = 16;
    this->f0x140_64 = 16;
    this->f0x158_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 352) = 0;
    this->f0x170_64 = 0xbf800000bf800000;
    this->f0x178_16 = 0;
    memset(((char *)((void *)this)) + 392, 0, 2152);
    this->f0x1b0_32 = 20;
    *(uint128_u *)(((char *)((void *)this)) + 2520) = 0;
    this->f0x9e8_16 = 0;
    this->f0x180_64 = (uint64_t)&g_1463a9360;
    memset(((char *)((void *)this)) + 2552, 0, 2472);
    this->f0xa20_32 = 20;
    *(uint128_u *)(((char *)((void *)this)) + 5000) = 0;
    this->f0x1398_16 = 0;
    this->f0x9f0_64 = (uint64_t)&g_1463a9380;
    *(v256_u *)(((char *)((void *)this)) + 5024) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 5056) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 5088) = v256(0, 0, 0, 0);
    this->f0x1400_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 5128) = 0;
    this->f0x1418_64 = 0;
    this->f0x1420_64 = 0x1ffff;
    sub_1419bac20(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 5136)), 0);
    this->f0x1440_8 = 0;
    this->f0x1598_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 5160) = 0;
    this->f0x1438_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 5192) = 0;
    this->f0x1458_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 5216) = 0;
    this->f0x1470_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 5240) = 0;
    this->f0x1488_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 5264) = 0;
    this->f0x14a0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 5288) = 0;
    this->f0x14b8_32 = 0;
    this->f0x14d0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 5312) = 0;
    this->f0x14e8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 5336) = 0;
    this->f0x1500_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 5360) = 0;
    this->f0x1518_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 5384) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 5408) = 0;
    this->f0x1530_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 5432) = 0;
    this->f0x1548_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 5456) = 0;
    this->f0x1560_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 5480) = 0;
    this->f0x1578_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 5504) = 0;
    this->f0x1590_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 5536) = 0;
    this->f0x15b0_16 = 0;
    return this;
}
