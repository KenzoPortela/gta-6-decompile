#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed8060.h"
#include "americas/src/sub_story/game/stats/stats_141d81830.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c1850.h"

void sub_145ed8060(uint64_t a1, struct class_1463ea450 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463ea450;
        a2->f0x8_32 = 0;
        *(uint128_u *)((void *)a2 + 16) = 0;
    }
    return;
}
