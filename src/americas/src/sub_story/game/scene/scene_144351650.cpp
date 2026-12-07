#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144351650.h"
#include "americas/src/sub_story/game/scene/scene_140ecff90.h"
#include "americas/src/sub_story/game/peds/peds_140ecffd0.h"

void sub_144351650(uint64_t a1, struct class_1465e5de0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1465e5d70 *)((struct class_1465e5d70 *)a2))->ctor();
        a2->vt = ((struct class_1465e5de0_vtbl *)((void *)&g_1465e5de0));
        a2->f0x18_64 = 0;
        a2->f0x20_32 = 0;
        a2->f0x10_8 = 1;
        a2->f0x30_64 = 0;
        a2->f0x38_32 = 0;
        a2->f0x28_8 = 1;
    }
    return;
}
