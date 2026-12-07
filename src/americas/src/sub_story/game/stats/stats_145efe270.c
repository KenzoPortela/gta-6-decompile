#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145efe270.h"
#include "americas/src/sub_story/game/peds/peds_140a02000.h"
#include "americas/src/sub_story/game/peds/peds_143e22260.h"

void sub_145efe270(uint64_t a1, struct class_14655b800 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14655b800;
        a2->f0x8_32 = 0;
        *(uint128_u *)((void *)a2 + 16) = 0;
    }
    return;
}
