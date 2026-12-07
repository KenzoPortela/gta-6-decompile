#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed8c90.h"
#include "americas/src/sub_story/game/peds/peds_1432d9d90.h"

void sub_145ed8c90(uint64_t a1, struct class_1463e5f80 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463e5f80;
        a2->f0x8_32 = 0;
        *(uint128_u *)((void *)a2 + 16) = 0;
    }
    return;
}
