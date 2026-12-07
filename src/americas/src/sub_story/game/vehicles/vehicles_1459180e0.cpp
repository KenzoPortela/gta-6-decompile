#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1459180e0.h"
#include "americas/src/sub_story/game/peds/peds_14187e1b0.h"

struct class_1463e28d0 *class_1463e28d0::ctor()
{
    this->vt = ((struct class_1463e28d0_vtbl *)((void *)&g_1463e28d0));
    this->f0x8_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 12) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 20) = 0x3f80000000000000;
    this->f0x1c_64 = 0;
    this->f0x24_32 = 0x3f400000;
    return this;
}
