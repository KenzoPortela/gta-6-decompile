#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145ecc6d0.h"
#include "americas/src/sub_story/game/scene/scene_141fde6e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0ec60.h"

void sub_145ecc6d0(uint64_t a1, struct class_146385fe0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146385fe0;
        a2->f0x18_64 = 0;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}
