#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c0730.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"
#include "americas/src/sub_story/game/peds/peds_1458c0780.h"

struct class_14647fac0 *class_14647fac0::ctor()
{
    ((struct class_14647f9a0 *)((struct class_14647f9a0 *)this))->ctor();
    this->vt = ((struct class_14647fac0_vtbl *)((void *)&g_14647fac0));
    this->f0xb0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 184) = 0;
    this->f0xc8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 208) = v256(0, 0, 0, 0);
    return this;
}
