#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143679bc0.h"
#include "americas/src/sub_story/game/system/system_1402e51b0.h"
#include "americas/src/sub_story/game/network/network_143670110.h"
#include "americas/src/sub_story/game/system/system_143679b80.h"

void sub_143679bc0(uint64_t a1, struct class_146486170 *a2)
{
    if (a2 != NULL) {
        ((struct class_146484c40 *)((struct class_146484c40 *)a2))->ctor();
        a2->vt = ((struct class_146486170_vtbl *)((void *)&g_146486170));
    }
    return;
}
