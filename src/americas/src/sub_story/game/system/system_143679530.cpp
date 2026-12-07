#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143679530.h"
#include "americas/src/sub_story/game/system/system_1402e51b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143654ba0.h"
#include "americas/src/sub_story/game/system/system_1436794f0.h"

void sub_143679530(uint64_t a1, struct class_146486cb0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146484c40 *)((struct class_146484c40 *)a2))->ctor();
        a2->vt = ((struct class_146486cb0_vtbl *)((void *)&g_146486cb0));
    }
    return;
}
