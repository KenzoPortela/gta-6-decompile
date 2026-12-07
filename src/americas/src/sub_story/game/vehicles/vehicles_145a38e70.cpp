#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145a38e70.h"
#include "americas/src/sub_story/game/weapons/weapons_1417b8ae0.h"

struct class_1463df7f0 *class_1463df7f0::ctor()
{
    this->vt = ((struct class_1463df7f0_vtbl *)((void *)&g_1463df7f0));
    this->f0x8_64 = 0xffffffff00000000;
    this->f0x10_64 = 0xbdcccccdbdcccccd;
    this->f0x28_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x3f8000003f800000;
    this->f0x40_64 = 0x43fa000043fa0000;
    this->f0x48_32 = 0x43fa0000;
    this->f0x4c_16 = 1;
    this->f0x50_32 = 0x3f800000;
    return this;
}
