#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e09bf0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14430edb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dd010.h"

void sub_145e09bf0(uint64_t a1, struct class_1465d3ba0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14647d050 *)((struct class_14647d050 *)a2))->ctor();
        a2->vt = ((struct class_1465d3ba0_vtbl *)((void *)&g_1465d3ba0));
        a2->f0x48_32 = 0;
    }
    return;
}
