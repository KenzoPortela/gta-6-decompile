#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed9000.h"
#include "americas/src/sub_story/game/weapons/weapons_1432de2c0.h"

void sub_145ed9000(uint64_t a1, struct class_1463e7ac0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = (void *)&g_1463e7ac0;
        *(uint128_u *)((void *)a2 + 16) = 0;
    }
    return;
}
