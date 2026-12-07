#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422f77c0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/streaming/streaming_1417887b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141788810.h"

void sub_1422f77c0(uint64_t a1, struct class_1461ac030 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461abe30 *)((struct class_1461abe30 *)a2))->ctor();
        a2->f0x30_32 = 0;
        a2->vt = ((struct class_1461ac030_vtbl *)((void *)&g_1461ac030));
        a2->f0x10_64 = (uint64_t)&g_1461abf28;
        a2->f0x18_64 = (uint64_t)&g_1461abf38;
    }
    return;
}
