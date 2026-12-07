#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417abdd0.h"
#include "americas/src/sub_story/game/peds/peds_14156d2e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417abce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417abe10.h"

struct class_1463d60a0 *class_1463d60a0::ctor(void *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    ((struct class_1463d6080 *)((struct class_1463d6080 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1463d60a0_vtbl *)((void *)&g_1463d60a0));
    this->f0x18_64 = (uint64_t)a4;
    this->f0x20_64 = v1;
    return this;
}
