#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e69120.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"

void sub_145e69120(uint64_t a1, struct class_1466482b0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1466412a0 *)((struct class_1466412a0 *)a2))->ctor();
        a2->vt = ((struct class_1466482b0_vtbl *)((void *)&g_1466482b0));
        a2->f0x18_32 = 0;
    }
    return;
}
