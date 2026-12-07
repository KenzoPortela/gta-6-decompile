#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141824d10.h"
#include "americas/src/sub_story/game/task/ai_141824ce0.h"

struct class_146402070 *class_146402070::ctor()
{
    this->vt = ((struct class_146402070_vtbl *)((void *)&g_146402070));
    this->f0x2c_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x30_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 84) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 52) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 108) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 140) = *(v256_t *)&g_1461707e0;
    this->f0xac_32 = 1;
    this->f0xd0_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 176) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 185) = 0;
    this->f0xd8_32 = 15;
    *(uint64_u *)(((char *)((void *)this)) + 8) = 0xda2f9f6c;
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0xffffffff00000000;
    this->f0x40_32 = 0x251df52;
    this->f0x48_32 = 0x6865debc;
    return this;
}
