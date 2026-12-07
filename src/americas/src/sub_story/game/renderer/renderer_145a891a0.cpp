#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a891a0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac720.h"
#include "americas/src/sub_story/game/peds/peds_141b67c10.h"
#include "americas/src/sub_story/game/peds/peds_144cb1aa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a7480.h"

void sub_145a891a0(uint64_t a1, struct class_14671e710 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671e710 *)(a2))->ctor(); return;
}

struct class_14671e710 *class_14671e710::ctor()
{
    ((struct class_14671b070 *)((struct class_14671b070 *)this))->ctor();
    this->vt = ((struct class_14671e710_vtbl *)((void *)&g_14671e710));
    this->f0x38_64 = 0x3f80000000000000;
    this->f0x50_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    return this;
}
