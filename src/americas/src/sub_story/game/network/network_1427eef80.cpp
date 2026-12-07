#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1427eef80.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150e5f0.h"

void sub_1427eef80(uint64_t a1, struct class_1462f3a80 *a2)
{
    if (a2 != NULL) {
        ((struct class_14658e0b0 *)((struct class_14658e0b0 *)a2))->ctor();
        a2->vt = ((struct class_1462f3a80_vtbl *)((void *)&g_1462f3a80));
    }
    return;
}
