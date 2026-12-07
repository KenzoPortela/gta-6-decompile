#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143679b50.h"
#include "americas/src/sub_story/game/system/system_1402e51b0.h"
#include "americas/src/sub_story/game/network/network_14366fe10.h"
#include "americas/src/sub_story/game/system/system_143679b10.h"

void sub_143679b50(uint64_t a1, struct class_146485e50 *a2)
{
    if (a2 != NULL) {
        ((struct class_146484c40 *)((struct class_146484c40 *)a2))->ctor();
        a2->vt = ((struct class_146485e50_vtbl *)((void *)&g_146485e50));
    }
    return;
}
