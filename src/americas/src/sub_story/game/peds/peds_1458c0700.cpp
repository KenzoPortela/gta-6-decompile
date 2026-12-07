#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c0700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"
#include "americas/src/sub_story/game/peds/peds_1458c0730.h"

struct class_14647fb50 *class_14647fb50::ctor_2()
{
    ((struct class_14647fac0 *)((struct class_14647fac0 *)this))->ctor();
    this->vt = ((struct class_14647fb50_vtbl *)((void *)&g_14647fb50));
    *(v256_u *)(((char *)((void *)this)) + 240) = v256(0, 0, 0, 0);
    return this;
}
