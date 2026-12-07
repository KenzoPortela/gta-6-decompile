#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14399aea0.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/audio/SPOKEN.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"

void sub_14399aea0(void *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    struct s_14399aea0_32 *v3;

    v1 = (void *)sub_145009180(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_14399aea0_32 *)VCALL(v1, 8)(v1);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = (uint32_t)sub_142a94b70(v3->f0x20_64);
        }
    }
    *(uint32_u *)a1 = v2;
    return;
}
