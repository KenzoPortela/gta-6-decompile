#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c91c90.h"

void sub_143c91c90(struct s_143c91c90_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = a2 - 2;
    if (v1 > 2) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_146540b64 + ((uint64_t)v1 << 2));
    }
    a1->f0x6ed0_32 = v2;
    return;
}
