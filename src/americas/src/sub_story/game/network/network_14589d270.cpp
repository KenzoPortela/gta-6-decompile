#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14589d270.h"
#include "americas/src/sub_story/game/task/ai_142cbcb40.h"

struct class_146351ad0 *class_146351ad0::ctor()
{
    this->vt = ((struct class_146351ad0_vtbl *)((void *)&g_146351ad0));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0xffffffff;
    this->f0x28_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 20) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 44) = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 52) = 0;
    this->f0x40_16 = 0;
    return this;
}
