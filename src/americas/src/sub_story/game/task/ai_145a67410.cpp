#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a67410.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"
#include "americas/src/sub_story/game/peds/peds_1458c0780.h"

void sub_145a67410(uint64_t a1, struct class_14647fd30 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647fd30 *)(a2))->ctor(); return;
}

struct class_14647fd30 *class_14647fd30::ctor()
{
    ((struct class_14647f9a0 *)((struct class_14647f9a0 *)this))->ctor();
    this->vt = ((struct class_14647fd30_vtbl *)((void *)&g_14647fd30));
    *(uint128_u *)(((char *)((void *)this)) + 176) = 0;
    this->f0xc0_64 = 0;
    return this;
}
