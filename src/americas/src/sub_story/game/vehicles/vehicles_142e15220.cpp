#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e15220.h"

struct class_146383c90 *class_146383c90::ctor(uint64_t a2)
{
    this->vt = ((struct class_146383c90_vtbl *)((void *)&g_146383c90));
    this->f0x30_64 = 0x3f80000000000000;
    this->f0x58_16 = 0;
    this->f0x5a_8 = 0;
    this->f0x5c_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    this->f0x50_8 = 0;
    this->f0x4c_32 = 0;
    this->f0x68_64 = a2;
    this->f0x70_64 = 0;
    return this;
}
