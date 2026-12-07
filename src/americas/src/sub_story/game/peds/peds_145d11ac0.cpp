#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d11ac0.h"
#include "americas/src/sub_story/game/scene/scene_142e08680.h"
#include "americas/src/sub_story/game/peds/peds_1458c77d0.h"

void sub_145d11ac0(uint64_t a1, struct class_146386f70 *a2)
{
    if (a2 != NULL) {
        ((struct class_146385400 *)((struct class_146385400 *)a2))->ctor();
        a2->vt = ((struct class_146386f70_vtbl *)((void *)&g_146386f70));
    }
    return;
}
