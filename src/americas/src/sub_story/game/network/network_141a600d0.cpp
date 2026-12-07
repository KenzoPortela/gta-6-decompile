#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a600d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/network/network_141a60080.h"

struct class_1466409b0 *class_1466409b0::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->vt = ((struct class_1466409b0_vtbl *)((void *)&g_1466409b0));
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0xd00000000;
    this->f0x38_64 = (uint64_t)&g_14671a010;
    this->f0x40_64 = 0;
    this->f0x48_64 = (uint64_t)&g_14671a010;
    this->f0x50_64 = 0;
    this->f0x58_8 = 0;
    return this;
}
