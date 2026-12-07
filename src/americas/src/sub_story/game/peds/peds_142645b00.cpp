#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142645b00.h"
#include "americas/src/sub_story/game/vfx/vfx_1418ee790.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1c110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145544830.h"

void sub_142645b00(uint64_t a1, struct class_14665a3f0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146659760 *)((struct class_146659760 *)a2))->ctor();
        a2->vt = ((struct class_14665a3f0_vtbl *)((void *)&g_14665a3f0));
    }
    return;
}
