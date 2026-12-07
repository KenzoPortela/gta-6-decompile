#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1425c6ed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c6580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c6bd0.h"

void sub_1425c6ed0(uint64_t a1, struct class_146202400 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146202400;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}
