#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14598a820.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/stats/stats_141994040.h"
#include "americas/src/sub_story/game/frontend/frontend_141c93520.h"

void sub_14598a820(void)
{
    sub_14598a840(sub_141994040()); return;
}

void sub_14598a840(uint64_t a1)
{
    void *v1;

    v1 = *(ptr_u *)&g_149e24d98;
    if (v1 == NULL) {
        return;
    }
    sub_141c93520(v1 + 296, a1); return;
}
