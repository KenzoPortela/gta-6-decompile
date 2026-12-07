#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145ee3410.h"
#include "americas/src/sub_story/game/stats/stats_143682150.h"

void sub_145ee3410(uint64_t a1, struct class_146484580 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146484580;
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        a2->f0x8_8 = 1;
        *(uint128_u *)((void *)a2 + 32) = 0;
    }
    return;
}
