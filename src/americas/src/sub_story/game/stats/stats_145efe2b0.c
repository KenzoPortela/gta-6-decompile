#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145efe2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bad30.h"
#include "americas/src/sub_story/game/peds/peds_143e22260.h"

void sub_145efe2b0(uint64_t a1, struct class_14655b7c0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14655b7c0;
        a2->f0x18_64 = 0;
        *(uint128_u *)((void *)a2 + 8) = 0;
        a2->f0x18_32 = 7;
    }
    return;
}
