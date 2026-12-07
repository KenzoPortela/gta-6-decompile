#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14151d4c0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"

uint64_t sub_14151d4c0(struct s_14151d4c0_0 *a1)
{
    struct s_14151d4c0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_14151d4c0_32 *)a1->f0x290_64;
        if (v1 != NULL) {
            return v1->f0x340_64;
        }
    }
    return 0;
}
