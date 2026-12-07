#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ed8a70.h"
#include "americas/src/sub_story/game/task/ai_140ed1640.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d07e0.h"

void sub_145ed8a70(uint64_t a1, struct class_1463e8e50 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463e8e50;
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
        a2->f0x30_64 = 0;
        a2->f0x38_32 = 0;
        a2->f0x40_64 = 0;
        a2->f0x48_32 = 0;
        a2->f0x18_32 = 0;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}
