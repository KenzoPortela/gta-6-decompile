#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d530c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f24cc0.h"

struct class_146645b10 *class_146645b10::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->vt = ((struct class_146645b10_vtbl *)((void *)&g_146645b10));
    sub_145f24cc0(((struct s_14000b830_32 *)(((char *)((void *)this)) + 32)));
    *(uint64_u *)(((char *)((void *)this)) + 136) = 0xbf12d5e000000000;
    *(uint64_u *)(((char *)((void *)this)) + 144) = 0xbf9c61a63f000000;
    this->f0x98_32 = 0x3f9c61a6;
    this->f0x9c_8 = 1;
    this->f0x18_64 = 0xa54d1d66a54d1d66;
    return this;
}
