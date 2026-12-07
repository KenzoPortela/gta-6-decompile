#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d18440.h"
#include "americas/src/sub_story/game/weapons/weapons_14194c860.h"

struct class_1465c4370 *class_1465c4370::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c4370_vtbl *)((void *)&g_1465c4370));
    this->f0x10_32 = 0xffffffff;
    this->f0x14_16 = 1;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x3f19999a42f00000;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3f99999a;
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 60) = 0;
    this->f0x28_32 = 0x7e68c088;
    return this;
}
