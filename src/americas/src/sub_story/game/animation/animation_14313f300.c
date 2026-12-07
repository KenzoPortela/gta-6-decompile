#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14313f300.h"
#include "americas/src/sub_story/game/stats/stats_141d81510.h"
#include "americas/src/sub_story/game/animation/animation_141db4170.h"
#include "americas/src/sub_story/game/animation/animation_14313f330.h"

int8_t sub_14313f300(uint64_t a1, uint32_t a2)
{
    uint32_t local_4;

    local_4 = a2;
    if (a1 != 0) {
        sub_141db4170(*(uint64_u *)&g_1480028e8, sub_14313f330, &local_4);
    }
    return 1;
}
