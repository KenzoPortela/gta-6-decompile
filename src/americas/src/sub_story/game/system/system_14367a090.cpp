#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14367a090.h"
#include "americas/src/sub_story/game/system/system_1402e51b0.h"
#include "americas/src/sub_story/game/network/network_143677320.h"
#include "americas/src/sub_story/game/system/system_14367a050.h"

void sub_14367a090(uint64_t a1, struct class_146486710 *a2)
{
    if (a2 != NULL) {
        ((struct class_146484c40 *)((struct class_146484c40 *)a2))->ctor();
        a2->vt = ((struct class_146486710_vtbl *)((void *)&g_146486710));
    }
    return;
}
