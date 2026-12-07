#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ed8680.h"
#include "americas/src/sub_story/game/script/script_141b46b20.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c9610.h"

void sub_145ed8680(uint64_t a1, struct class_1463e9780 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463e9780;
        a2->f0x18_64 = 0;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}
