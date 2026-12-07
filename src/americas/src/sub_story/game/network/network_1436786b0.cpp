#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436786b0.h"
#include "americas/src/sub_story/game/system/system_1402e51b0.h"
#include "americas/src/sub_story/game/animation/animation_1436636c0.h"

void sub_1436786b0(uint64_t a1, struct class_146486d50 *a2)
{
    if (a2 != NULL) {
        ((struct class_146484c40 *)((struct class_146484c40 *)a2))->ctor();
        a2->vt = ((struct class_146486d50_vtbl *)((void *)&g_146486d50));
        a2->f0x40_64 = 0;
    }
    return;
}
