#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b0bd60.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

struct class_146528df0 *class_146528df0::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_146528df0_vtbl *)((void *)&g_146528df0));
    this->f0x10_8 = 0;
    this->f0x14_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)this)) + 40)), 0);
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    return this;
}
