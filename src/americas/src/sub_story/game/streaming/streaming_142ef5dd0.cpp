#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef5dd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1520.h"
#include "americas/src/sub_story/game/network/network_1419130b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fe7810.h"

void sub_142ef5dd0(uint64_t a1, struct class_1463ae520 *a2)
{
    if (a2 != NULL) {
        ((struct class_1465fd150 *)((struct class_1465fd150 *)a2))->ctor();
        a2->vt = ((struct class_1463ae520_vtbl *)((void *)&g_1463ae520));
        a2->f0x28_32 = 0;
    }
    return;
}
