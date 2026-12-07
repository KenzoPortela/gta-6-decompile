#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ed8b10.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d3d40.h"

void sub_145ed8b10(uint64_t a1, struct class_1463e8c10 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463e8c10;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}
