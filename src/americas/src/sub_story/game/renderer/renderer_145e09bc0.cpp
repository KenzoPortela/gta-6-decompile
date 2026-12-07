#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e09bc0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1402d95b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14430e9c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dd010.h"

void sub_145e09bc0(uint64_t a1, struct class_1465d3c30 *a2)
{
    if (a2 != NULL) {
        ((struct class_14647d050 *)((struct class_14647d050 *)a2))->ctor();
        a2->vt = ((struct class_1465d3c30_vtbl *)((void *)&g_1465d3c30));
        a2->f0x48_32 = 0;
    }
    return;
}
