#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0fed0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_142df0760.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0fe80.h"

void sub_145d0fed0(uint64_t a1, struct class_1463808c0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14637ff80 *)((struct class_14637ff80 *)a2))->ctor();
        a2->f0x40_32 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 48) = 0;
        a2->vt = ((struct class_1463808c0_vtbl *)((void *)&g_1463808c0));
    }
    return;
}
