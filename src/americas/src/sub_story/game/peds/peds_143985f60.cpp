#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143985f60.h"

struct class_14651e250 *class_14651e250::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_14651e250_vtbl *)((void *)&g_14651e250));
    this->f0x18_64 = 127;
    this->f0x10_64 = 0xffffffff00000000;
    this->f0x20_32 = 0;
    this->f0x2c_32 = 1000;
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_32 = 0xffffffff;
    return this;
}
