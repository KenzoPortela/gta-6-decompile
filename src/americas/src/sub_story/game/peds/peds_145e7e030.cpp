#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e7e030.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/peds/peds_1448c95e0.h"

void sub_145e7e030(uint64_t a1, struct class_146693d00 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)a2))->ctor();
        a2->vt = ((struct class_146693d00_vtbl *)((void *)&g_146693d00));
    }
    return;
}
