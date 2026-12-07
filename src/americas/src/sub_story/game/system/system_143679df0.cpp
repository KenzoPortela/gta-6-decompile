#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143679df0.h"
#include "americas/src/sub_story/game/system/system_1402e51b0.h"
#include "americas/src/sub_story/game/animation/animation_14365b390.h"
#include "americas/src/sub_story/game/system/system_143679db0.h"

void sub_143679df0(uint64_t a1, struct class_146485770 *a2)
{
    if (a2 != NULL) {
        ((struct class_146484c40 *)((struct class_146484c40 *)a2))->ctor();
        a2->vt = ((struct class_146485770_vtbl *)((void *)&g_146485770));
    }
    return;
}
