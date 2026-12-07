#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ed8b30.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d3d70.h"

void sub_145ed8b30(uint64_t a1, struct class_1463e8bf0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463e8bf0;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}
