#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b23d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a90540.h"

struct class_14652a450 *class_14652a450::ctor()
{
    this->vt = ((struct class_14652a450_vtbl *)((void *)&g_14652a450));
    this->f0x5c_64 = 0;
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 58) = v256(0, 0, 0, 0);
    this->f0x68_8 = 1;
    this->f0x88_64 = 0;
    this->f0x90_32 = 0;
    this->f0x80_8 = 1;
    this->f0xa0_64 = 0;
    this->f0xa8_32 = 0;
    this->f0x98_8 = 1;
    this->f0xb0_32 = 0;
    this->f0xb8_64 = 0;
    this->f0xc8_64 = 0;
    this->f0xd0_32 = 0;
    this->f0xc0_8 = 1;
    return this;
}
