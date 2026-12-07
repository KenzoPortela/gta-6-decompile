#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143679760.h"
#include "americas/src/sub_story/game/system/system_1402e51b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143654ba0.h"
#include "americas/src/sub_story/game/system/system_143679720.h"

void sub_143679760(uint64_t a1, struct class_146485c70 *a2)
{
    if (a2 != NULL) {
        ((struct class_146484c40 *)((struct class_146484c40 *)a2))->ctor();
        a2->vt = ((struct class_146485c70_vtbl *)((void *)&g_146485c70));
    }
    return;
}
