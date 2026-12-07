#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1404b6850.h"

void sub_1404b6850(struct s_1404b6850_0 *a1)
{
    uint8_t v1;
    uint64_t local_8;

    v1 = a1->f0x15f0_8;
    if (v1 != 255) {
        local_8 = (uint64_t)a1;
        ((fn_t)*(uint64_u *)(g_1461dcd38 + ((uint64_t)v1 << 3)))(&local_8, v1, g_1461dcd38);
    }
    return;
}
