#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1443f5860.h"

void sub_1443f5860(uint64_t a1, struct class_14661a3b0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14661a3b0;
        a2->f0x14_8 = 0;
        a2->f0x18_64 = 0xffffffffffffffff;
        a2->f0x20_32 = 0;
    }
    return;
}
