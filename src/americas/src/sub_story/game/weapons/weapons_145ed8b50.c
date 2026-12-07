#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ed8b50.h"
#include "americas/src/sub_story/game/weapons/weapons_142010820.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d49c0.h"

void sub_145ed8b50(uint64_t a1, struct class_1463e8ad0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463e8ad0;
        a2->f0x8_32 = 0;
        *(v256_u *)((void *)a2 + 16) = v256(0, 0, 0, 0);
    }
    return;
}
