#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1424c8e30.h"
#include "americas/src/sub_story/game/vfx/vfx_140526b10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"

struct class_1461f5e00 *class_1461f5e00::ctor_2(struct class_1461f6980 *a2)
{
    this->vt = ((struct class_1461f5e00_vtbl *)((void *)&g_1461f5e00));
    *(uint128_t *)(((char *)((void *)this)) + 16) = *(uint128_t *)&a2->f0x10_64;
    this->f0x20_64 = a2->f0x20_64;
    this->f0x28_32 = a2->f0x28_32;
    this->f0x2c_32 = a2->f0x2c_32;
    this->f0x30_32 = a2->f0x30_32;
    a2->f0x10_64 = 0;
    this->f0x34_8 = a2->f0x34_8;
    *(uint128_t *)(((char *)((void *)this)) + 64) = *(uint128_t *)(((char *)((void *)a2)) + 64);
    *(uint128_t *)(((char *)((void *)this)) + 80) = *(uint128_t *)(((char *)((void *)a2)) + 80);
    *(uint128_t *)(((char *)((void *)this)) + 96) = *(uint128_t *)(((char *)((void *)a2)) + 96);
    *(uint128_t *)(((char *)((void *)this)) + 112) = *(uint128_t *)(((char *)((void *)a2)) + 112);
    this->f0x88_64 = 0xffffffff00000000;
    this->f0x80_32 = a2->f0x80_32;
    return this;
}
