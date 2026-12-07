#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e690e0.h"
#include "americas/src/sub_story/game/network/network_141a60080.h"
#include "americas/src/sub_story/game/network/network_141a600d0.h"
#include "americas/src/sub_story/game/peds/peds_144618120.h"
#include "americas/src/sub_story/game/peds/peds_144618160.h"
#include "americas/src/sub_story/game/streaming/streaming_1458eeb10.h"

void sub_145e690e0(uint64_t a1, struct class_146648bf8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466414d0 *)((struct class_1466414d0 *)a2))->ctor();
    a2->vt = ((struct class_146648bf8_vtbl *)((void *)&g_146648bf8));
    ((struct class_1466409b0 *)((struct class_1466409b0 *)((uint64_t)a2 + 16)))->ctor(); return;
}
