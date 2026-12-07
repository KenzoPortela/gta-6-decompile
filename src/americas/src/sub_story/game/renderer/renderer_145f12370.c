#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145f12370.h"
#include "americas/src/sub_story/game/stats/stats_14034d730.h"
#include "americas/src/sub_story/game/stats/stats_145e4c650.h"

void sub_145f12370(uint64_t a1, struct class_14660f0b0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14660f0b0;
    }
    return;
}
