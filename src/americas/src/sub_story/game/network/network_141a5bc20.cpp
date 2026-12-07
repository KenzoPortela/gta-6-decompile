#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a5bc20.h"
#include "americas/src/sub_story/game/network/network_141a5b890.h"
#include "americas/src/sub_story/game/network/network_141a5bc80.h"

struct class_146557708 *class_146557708::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146557708_vtbl *)((void *)&g_146557708));
    this->f0x10_16 = 1;
    *(uint64_u *)(((char *)((void *)this)) + 20) = 0x200000002;
    *(uint64_u *)(((char *)((void *)this)) + 28) = 0x100000002;
    this->f0x24_32 = 0;
    this->f0x28_8 = 0;
    this->f0x2c_64 = 0x200000007;
    this->f0x34_32 = 0;
    ((struct class_1465576f8 *)((struct class_1465576f8 *)((uint64_t)this + 56)))->ctor();
    return this;
}
