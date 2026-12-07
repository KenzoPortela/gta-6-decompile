#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145e68b60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144604450.h"
#include "americas/src/sub_story/game/weapons/weapons_1446044d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14585dfb0.h"

void sub_145e68b60(uint64_t a1, struct class_14664fb70 *a2)
{
    if (a2 != NULL) {
        ((struct class_146645a30 *)((struct class_146645a30 *)a2))->ctor();
        a2->vt = ((struct class_14664fb70_vtbl *)((void *)&g_14664fb70));
    }
    return;
}
