#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a3e740.h"

struct class_1465ff6f0 *class_1465ff6f0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465ff6f0_vtbl *)((void *)&g_1465ff6f0));
    this->f0x10_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0xbf800000bf800000;
    return this;
}
