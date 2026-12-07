#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14013ffd0.h"

void sub_14013ffd0(void *a1, void *a2, uint32_t a3)
{
    uint32_t v1;

    if (a3 > 12) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(a1 + ((uint64_t)a3 << 2) + 64);
    }
    *(uint32_u *)a2 = v1;
    return;
}
