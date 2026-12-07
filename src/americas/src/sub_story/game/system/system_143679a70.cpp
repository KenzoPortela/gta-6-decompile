#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143679a70.h"
#include "americas/src/sub_story/game/system/system_1402e51b0.h"
#include "americas/src/sub_story/game/network/network_14366f810.h"
#include "americas/src/sub_story/game/system/system_143679a30.h"

void sub_143679a70(uint64_t a1, struct class_146485f90 *a2)
{
    if (a2 != NULL) {
        ((struct class_146484c40 *)((struct class_146484c40 *)a2))->ctor();
        a2->vt = ((struct class_146485f90_vtbl *)((void *)&g_146485f90));
    }
    return;
}
