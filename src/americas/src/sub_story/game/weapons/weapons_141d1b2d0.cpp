#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1b2d0.h"

struct class_1463e4ba0 *class_1463e4ba0::ctor()
{
    v256_t v1;

    v1 = *(v256_t *)&g_14616eca0;
    this->f0x8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->vt = ((struct class_1463e4ba0_vtbl *)((void *)&g_1463e4ba0));
    this->f0x40_64 = 0x3e8000003e99999a;
    this->f0x48_32 = 0xffffffff;
    this->f0x4c_8 = 1;
    *(v256_u *)(((char *)((void *)this)) + 32) = v1;
    return this;
}
