#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142645b80.h"
#include "americas/src/sub_story/game/peds/peds_141934090.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1c110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145544830.h"

void sub_142645b80(uint64_t a1, struct class_146659730 *a2)
{
    if (a2 != NULL) {
        ((struct class_146659760 *)((struct class_146659760 *)a2))->ctor();
        a2->vt = ((struct class_146659730_vtbl *)((void *)&g_146659730));
        a2->f0xc8_32 = 0;
    }
    return;
}
