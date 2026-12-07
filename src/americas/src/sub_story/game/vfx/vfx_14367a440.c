#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14367a440.h"

void sub_14367a440(uint64_t a1, struct class_146488c20 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146488c20;
        a2->f0x18_32 = 0;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}
