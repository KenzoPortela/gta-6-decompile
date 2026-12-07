#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a5bb60.h"
#include "americas/src/sub_story/game/network/network_141a5b890.h"

struct class_146555288 *class_146555288::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146555288_vtbl *)((void *)&g_146555288));
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0xa0000000a;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0xa0000000a;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0xa0000000a;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 10;
    this->f0x34_64 = 0x300000000;
    this->f0x2f_32 = 0;
    this->f0x3c_8 = 0;
    this->f0x48_32 = 0;
    this->f0x40_64 = (uint64_t)&g_14655aa60;
    return this;
}
