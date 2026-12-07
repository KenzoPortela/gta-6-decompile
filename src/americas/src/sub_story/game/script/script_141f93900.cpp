#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f93900.h"
#include "americas/src/sub_story/game/weapons/weapons_14085fee0.h"
#include "americas/src/sub_story/game/network/network_1412dd070.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

struct class_146659900 *class_146659900::ctor()
{
    this->f0x20_8 = 0;
    this->f0x28_64 = (uint64_t)&g_146659790;
    this->f0x30_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 52) = 0;
    this->f0x44_64 = 0xffffffff00000000;
    this->f0x4c_16 = 0;
    this->f0x50_64 = (uint64_t)&g_146659790;
    this->f0x58_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 92) = 0;
    this->f0x6c_64 = 0xffffffff00000000;
    this->f0x74_16 = 0;
    this->f0x78_64 = (uint64_t)&g_146659790;
    this->f0x80_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 132) = 0;
    this->f0x94_64 = 0xffffffff00000000;
    this->f0x9c_16 = 0;
    this->f0xa0_64 = (uint64_t)&g_146659790;
    this->f0xa8_16 = 0;
    this->f0xbc_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 172) = 0;
    this->f0xc4_16 = 0;
    this->vt = ((struct class_146659900_vtbl *)((void *)&g_146659900));
    this->f0xf0_64 = 0;
    this->f0xf8_32 = 0xffffff;
    this->f0x108_64 = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)this)) + 272)), 0);
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    this->f0x130_64 = 0x1ffff;
    return this;
}
