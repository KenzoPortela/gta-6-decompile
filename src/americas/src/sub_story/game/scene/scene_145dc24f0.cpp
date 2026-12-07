#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145dc24f0.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"
#include "americas/src/sub_story/game/scene/scene_1405373e0.h"
#include "americas/src/sub_story/game/scene/scene_143e51ce0.h"

void sub_145dc24f0(uint64_t a1, struct class_14655cdc0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14655c360 *)((struct class_14655c360 *)a2))->ctor();
        a2->vt = ((struct class_14655cdc0_vtbl *)((void *)&g_14655cdc0));
        a2->f0x30_64 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 32) = 0;
    }
    return;
}
