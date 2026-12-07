#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143679d80.h"
#include "americas/src/sub_story/game/system/system_1402e51b0.h"
#include "americas/src/sub_story/game/network/network_143675100.h"
#include "americas/src/sub_story/game/system/system_143679d40.h"

void sub_143679d80(uint64_t a1, struct class_1464868f0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146484c40 *)((struct class_146484c40 *)a2))->ctor();
        a2->vt = ((struct class_1464868f0_vtbl *)((void *)&g_1464868f0));
    }
    return;
}
