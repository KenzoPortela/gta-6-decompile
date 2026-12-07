#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a67460.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"
#include "americas/src/sub_story/game/peds/peds_1458c0780.h"

void sub_145a67460(uint64_t a1, struct class_14647fa30 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647fa30 *)(a2))->ctor(); return;
}

struct class_14647fa30 *class_14647fa30::ctor()
{
    ((struct class_14647f9a0 *)((struct class_14647f9a0 *)this))->ctor();
    this->vt = ((struct class_14647fa30_vtbl *)((void *)&g_14647fa30));
    *(v256_u *)(((char *)((void *)this)) + 176) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 200) = v256(0, 0, 0, 0);
    return this;
}
