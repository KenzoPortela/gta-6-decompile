#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145e68b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144604450.h"
#include "americas/src/sub_story/game/frontend/frontend_1446046a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14585dfb0.h"

void sub_145e68b90(uint64_t a1, struct class_14664fb50 *a2)
{
    if (a2 != NULL) {
        ((struct class_146645a30 *)((struct class_146645a30 *)a2))->ctor();
        a2->vt = ((struct class_14664fb50_vtbl *)((void *)&g_14664fb50));
    }
    return;
}
