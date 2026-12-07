#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ca7b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140794050.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"

uint64_t sub_141ca7b70(struct s_140af88f0_0 *a1)
{
    uint64_t v1;

    v1 = sub_140af88f0(a1);
    if ((uint32_t)v1 != 255) {
        return sub_140794050((uint32_t)v1);
    }
    return 0;
}
