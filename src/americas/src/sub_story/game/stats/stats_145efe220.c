#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145efe220.h"
#include "americas/src/sub_story/game/system/system_14032aaa0.h"
#include "americas/src/sub_story/game/peds/peds_143e22260.h"

void sub_145efe220(uint64_t a1, struct class_14655bc40 *a2)
{
    if (a2 != NULL) {
        a2->f0x28_8 = 0;
        *(v256_u *)((void *)a2 + 8) = v256(0, 0, 0, 0);
        a2->vt = (void *)&g_14655bc40;
    }
    return;
}
