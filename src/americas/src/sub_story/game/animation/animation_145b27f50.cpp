#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b27f50.h"
#include "americas/src/sub_story/game/animation/animation_142baedf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b27f90.h"

void sub_145b27f50(uint64_t a1, struct class_14633ced0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14633cee0 *)((struct class_14633cee0 *)a2))->ctor();
        a2->vt = ((struct class_14633ced0_vtbl *)((void *)&g_14633ced0));
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
        a2->f0x30_64 = 0;
        a2->f0x38_32 = 0;
    }
    return;
}
