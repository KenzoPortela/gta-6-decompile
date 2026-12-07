#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d14270.h"

struct class_1463e13f0 *class_1463e13f0::ctor()
{
    this->vt = ((struct class_1463e13f0_vtbl *)((void *)&g_1463e13f0));
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->f0x40_32 = 0x41a00000;
    this->f0x4c_64 = 0xffffffff00000000;
    this->f0x44_64 = 0;
    this->f0x34_32 = 0x7570e9f7;
    return this;
}
