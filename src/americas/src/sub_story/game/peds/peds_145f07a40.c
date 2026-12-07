#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145f07a40.h"
#include "americas/src/sub_story/game/stats/stats_1442e7dc0.h"

void sub_145f07a40(uint64_t a1, struct class_1465d6770 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_1465d6770;
        a2->f0x10_64 = 0;
    }
    return;
}
