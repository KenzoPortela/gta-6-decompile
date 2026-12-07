#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145cf7110.h"
#include "americas/src/sub_story/game/streaming/streaming_141788d50.h"
#include "americas/src/sub_story/game/frontend/frontend_142c1ec00.h"

void sub_145cf7110(uint64_t a1, struct class_14634ce28 *a2)
{
    if (a2 != NULL) {
        ((struct class_146348810 *)((struct class_146348810 *)a2))->ctor();
        a2->vt = ((struct class_14634ce28_vtbl *)((void *)&g_14634ce28));
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
    }
    return;
}
