#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143679a00.h"
#include "americas/src/sub_story/game/system/system_1402e51b0.h"
#include "americas/src/sub_story/game/network/network_14366f510.h"
#include "americas/src/sub_story/game/system/system_1436799c0.h"

void sub_143679a00(uint64_t a1, struct class_146486490 *a2)
{
    if (a2 != NULL) {
        ((struct class_146484c40 *)((struct class_146484c40 *)a2))->ctor();
        a2->vt = ((struct class_146486490_vtbl *)((void *)&g_146486490));
    }
    return;
}
