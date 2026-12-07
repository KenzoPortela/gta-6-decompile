#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143679920.h"
#include "americas/src/sub_story/game/system/system_1402e51b0.h"
#include "americas/src/sub_story/game/network/network_14366b6f0.h"
#include "americas/src/sub_story/game/system/system_1436798e0.h"

void sub_143679920(uint64_t a1, struct class_146485a90 *a2)
{
    if (a2 != NULL) {
        ((struct class_146484c40 *)((struct class_146484c40 *)a2))->ctor();
        a2->vt = ((struct class_146485a90_vtbl *)((void *)&g_146485a90));
    }
    return;
}
