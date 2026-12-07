#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1405128f0.h"
#include "americas/src/sub_story/game/stats/stats_1404f1ae0.h"
#include "americas/src/sub_story/game/peds/peds_140512920.h"
#include "americas/src/sub_story/game/system/system_140512970.h"

void sub_1405128f0(uint32_t a1)
{
    struct s_1405128f0_32 *v1;
    struct s_140512970_0 *v2;

    v1 = (struct s_1405128f0_32 *)sub_140512920(a1);
    if (v1 != NULL) {
        v2 = (struct s_140512970_0 *)v1->f0x1340_64;
        if (v2 != NULL) {
            sub_140512970(v2); return;
        }
    }
    return;
}
