#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14478ab60.h"
#include "americas/src/sub_story/game/network/network_1416e05e0.h"
#include "americas/src/sub_story/game/network/network_1416e0620.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8afc0.h"
#include "americas/src/sub_story/game/physics/physics_142111550.h"

void sub_14478ab60(uint64_t a1, struct class_146679d70 *a2)
{
    if (a2 != NULL) {
        ((struct class_146675cc0 *)((struct class_146675cc0 *)a2))->ctor();
        a2->vt = ((struct class_146679d70_vtbl *)((void *)&g_146679d70));
        *(uint128_u *)(((char *)((void *)a2)) + 16) = 0;
    }
    return;
}
