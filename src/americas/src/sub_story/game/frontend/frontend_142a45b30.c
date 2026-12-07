#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a45b30.h"

void sub_142a45b30(uint64_t a1, struct class_14631a7b0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14631a7b0;
        a2->f0x8_64 = (uint64_t)&g_14631a7d0;
        *(v256_u *)((void *)a2 + 16) = v256(0, 0, 0, 0);
    }
    return;
}
