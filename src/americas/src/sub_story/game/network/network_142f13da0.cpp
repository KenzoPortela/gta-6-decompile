#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f13da0.h"
#include "americas/src/sub_story/game/scene/scene_14159d9e0.h"
#include "americas/src/sub_story/game/scene/scene_14159da00.h"

void sub_142f13da0(uint64_t a1, struct class_1463aa910 *a2)
{
    if (a2 != NULL) {
        ((struct class_14639b610 *)((struct class_14639b610 *)a2))->ctor();
        a2->vt = ((struct class_1463aa910_vtbl *)((void *)&g_1463aa910));
        a2->f0x10_32 = 0;
    }
    return;
}
