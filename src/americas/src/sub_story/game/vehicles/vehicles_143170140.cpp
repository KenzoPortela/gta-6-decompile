#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143170140.h"
#include "americas/src/sub_story/game/physics/physics_140333b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141931580.h"
#include "americas/src/sub_story/game/animation/animation_1419315e0.h"

void sub_143170140(uint64_t a1, struct class_1463d2b50 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463cf700 *)((struct class_1463cf700 *)a2))->ctor();
        a2->vt = ((struct class_1463d2b50_vtbl *)((void *)&g_1463d2b50));
    }
    return;
}
