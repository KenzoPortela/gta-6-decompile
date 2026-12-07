#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fd6e00.h"
#include "americas/src/sub_story/game/task/ai_1407d1e00.h"
#include "americas/src/sub_story/game/peds/peds_1413120c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"

int8_t sub_141fd6e00(void)
{
    uint8_t v1;
    uint64_t v2;

    if ((uint8_t)sub_1407d1e00() == 0) {
        v1 = 0;
    } else {
        v2 = sub_144dc06c0(*(uint32_u *)&g_147c3194c);
        v1 = (uint32_t)v2 >= *(uint32_u *)&g_14a94b480;
    }
    return v1;
}
