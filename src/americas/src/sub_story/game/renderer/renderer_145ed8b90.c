#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed8b90.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d53e0.h"

void sub_145ed8b90(uint64_t a1, struct class_1463e6020 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463e6020;
        a2->f0x18_64 = 0;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}
