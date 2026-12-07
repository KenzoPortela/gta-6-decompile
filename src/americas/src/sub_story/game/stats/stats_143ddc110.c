#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143ddc110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140529e30.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void sub_143ddc110(void)
{
    struct s_1452e2b10_0 *v1;

    v1 = *(ptr_u *)&g_1498c14d8;
    if (v1 != NULL) {
        sub_1452e2b10(v1, *(uint16_u *)&g_1498c14d0);
    }
    *(uint64_u *)&g_1498c14d8 = 0;
    return;
}
