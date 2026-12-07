#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c2b6a0.h"

void sub_142c2b6a0(uint64_t a1, struct class_146342f80 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146342f80;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}
