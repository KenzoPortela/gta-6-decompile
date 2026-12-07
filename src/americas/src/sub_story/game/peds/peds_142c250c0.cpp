#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142c250c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14142c130.h"
#include "americas/src/sub_story/game/streaming/streaming_14142c1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141fd0460.h"

void sub_142c250c0(uint64_t a1, struct class_14634ccc0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463470d0 *)((struct class_1463470d0 *)a2))->ctor();
        a2->vt = ((struct class_14634ccc0_vtbl *)((void *)&g_14634ccc0));
        a2->f0x78_32 = 0;
    }
    return;
}
