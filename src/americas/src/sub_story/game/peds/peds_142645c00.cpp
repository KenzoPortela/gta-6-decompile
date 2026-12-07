#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142645c00.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1c110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145544830.h"

void sub_142645c00(uint64_t a1, struct class_14665a240 *a2)
{
    if (a2 != NULL) {
        ((struct class_146659760 *)((struct class_146659760 *)a2))->ctor();
        a2->vt = ((struct class_14665a240_vtbl *)((void *)&g_14665a240));
        a2->f0xd0_32 = 0;
    }
    return;
}
