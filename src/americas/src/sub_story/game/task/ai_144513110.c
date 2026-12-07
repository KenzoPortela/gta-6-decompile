#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144513110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/text/text_140fe7230.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"

void sub_144513110(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_140fe7230(a1);
    if (((a2 == 0) | (v1 == 0)) == 0) {
        sub_1436d8d20(*(uint64_u *)&g_14a9b3e18, v1, a2, 1); return;
    }
    return;
}
