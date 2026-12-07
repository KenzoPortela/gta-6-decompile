#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ed86b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0fca0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c9940.h"

void sub_145ed86b0(uint64_t a1, struct class_1463e96d0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463e96d0;
        a2->f0x8_32 = 0;
        *(uint128_u *)((void *)a2 + 16) = 0;
    }
    return;
}
