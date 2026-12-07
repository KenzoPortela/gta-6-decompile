#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1426459f0.h"
#include "americas/src/sub_story/game/network/network_1412dd070.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1c110.h"
#include "americas/src/sub_story/game/peds/peds_142645a40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145544830.h"

void sub_1426459f0(uint64_t a1, struct class_14665a2d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146659760 *)((struct class_146659760 *)a2))->ctor();
    a2->vt = ((struct class_14665a2d0_vtbl *)((void *)&g_14665a2d0));
    a2->f0xc8_32 = 0;
    sub_142645a40(((struct s_14036c0e0_0 *)(((char *)((void *)a2)) + 208))); return;
}
