#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458ee090.h"
#include "americas/src/sub_story/game/system/system_141a0d790.h"

struct class_1463df880 *class_1463df880::ctor()
{
    this->vt = ((struct class_1463df880_vtbl *)((void *)&g_1463df880));
    this->f0x8_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 12) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 20) = 0x3f80000000000000;
    this->f0x1c_32 = 0x3f800000;
    return this;
}
