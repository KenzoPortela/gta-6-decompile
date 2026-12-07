#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143789210.h"
#include "americas/src/sub_story/game/system/system_1417c7e10.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c7e60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141932ba0.h"

void sub_143789210(uint64_t a1, struct class_1465096a0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146509660 *)((struct class_146509660 *)a2))->ctor();
        a2->vt = ((struct class_1465096a0_vtbl *)((void *)&g_1465096a0));
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
    }
    return;
}
