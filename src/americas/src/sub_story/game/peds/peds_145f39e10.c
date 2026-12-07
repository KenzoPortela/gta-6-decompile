#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145f39e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1416ac0e0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac790.h"

void sub_145f39e10(uint64_t a1, struct class_14671b390 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14671b390;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}
