#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ac9f0.h"
#include "americas/src/sub_story/game/physics/physics_1400545f0.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"

struct class_1465e5b10 *class_1465e5b10::ctor_3()
{
    this->vt = ((struct class_1465e5b10_vtbl *)((void *)&g_1465e5b10));
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0xff7fffff00000000;
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    this->f0x40_32 = 1;
    return this;
}
