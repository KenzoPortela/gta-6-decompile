#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140985fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"

struct class_1461d2350 *class_1461d2350::ctor()
{
    this->vt = ((struct class_1461d2350_vtbl *)((void *)&g_1461d2350));
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x10_8 = 1;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0xffffffff00000000;
    this->f0x38_32 = 0;
    this->f0x40_32 = 0xffffffff;
    this->f0x44_16 = 0;
    this->f0x46_8 = this->f0x46_8 & 0xf0;
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    this->f0x58_64 = 0;
    this->f0x60_32 = 0x7f7fffff;
    this->f0x74_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 100) = 0;
    this->f0x78_64 = (uint64_t)this + 128;
    this->f0x70_32 = 8;
    this->f0x100_64 = 0x500000005;
    return this;
}
