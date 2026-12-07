#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141cd5430.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e9080.h"

struct class_1465fe340 *class_1465fe340::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->f0x10_32 = 0;
    this->vt = ((struct class_1465fe340_vtbl *)((void *)&g_1465fe340));
    this->f0x18_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    this->f0x40_32 = 0x1010101;
    this->f0x44_16 = 257;
    this->f0x46_8 = 0;
    this->f0x4c_8 = 0;
    this->f0x48_32 = 0x36c1f20f;
    return this;
}
