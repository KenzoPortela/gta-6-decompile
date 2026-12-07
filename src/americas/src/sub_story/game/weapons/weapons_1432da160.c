#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432da160.h"
#include "americas/src/sub_story/game/frontend/frontend_142010f30.h"

void sub_1432da160(uint64_t a1, struct class_146471610 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146471610;
        a2->f0x28_64 = 0;
        *(v256_u *)((void *)a2 + 8) = v256(0, 0, 0, 0);
    }
    return;
}
