#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145cf7000.h"
#include "americas/src/sub_story/game/streaming/streaming_141788d50.h"
#include "americas/src/sub_story/game/scene/scene_142c1e100.h"

void sub_145cf7000(uint64_t a1, struct class_14634a6b8 *a2)
{
    if (a2 != NULL) {
        ((struct class_146348810 *)((struct class_146348810 *)a2))->ctor();
        a2->vt = ((struct class_14634a6b8_vtbl *)((void *)&g_14634a6b8));
        *(v256_u *)(((char *)((void *)a2)) + 16) = v256(0, 0, 0, 0);
    }
    return;
}
