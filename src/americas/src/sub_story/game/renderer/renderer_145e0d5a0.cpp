#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0d5a0.h"
#include "americas/src/sub_story/game/physics/physics_1400545f0.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ac9f0.h"

void sub_145e0d5a0(uint64_t a1, struct class_1466e2750 *a2)
{
    if (a2 != NULL) {
        ((struct class_1465e5b10 *)((struct class_1465e5b10 *)a2))->ctor_3();
        a2->vt = ((struct class_1466e2750_vtbl *)((void *)&g_1466e2750));
        a2->f0x50_32 = 0;
    }
    return;
}
