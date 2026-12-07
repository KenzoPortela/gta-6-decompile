#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bf1190.h"

void sub_142bf1190(uint32_t a1, void *a2)
{
    uint32_t v1;

    if (a1 > 8) {
        v1 = 0x8451f94f;
    } else {
        v1 = *(uint32_u *)(g_1463409bc + ((uint64_t)a1 << 2));
    }
    *(uint32_u *)a2 = v1;
    return;
}
