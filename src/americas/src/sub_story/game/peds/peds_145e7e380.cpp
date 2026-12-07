#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e7e380.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/peds/peds_1448d1a20.h"

void sub_145e7e380(uint64_t a1, struct class_1466937a0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)a2))->ctor();
        a2->vt = ((struct class_1466937a0_vtbl *)((void *)&g_1466937a0));
        (*(uint64_u *)((char *)(a2) + 0x38)) = 0;
    }
    return;
}
