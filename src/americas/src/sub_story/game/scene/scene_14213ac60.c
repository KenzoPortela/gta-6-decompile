#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14213ac60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14013e530.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"

int8_t sub_14213ac60(void)
{
    uint8_t v1;
    uint32_t v2;

    if ((uint8_t)sub_14013e530() == 0 || *(uint8_t *)&g_14a210c78 != 0) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)&g_14abbef40 - *(uint32_u *)&g_14a151a4c;
        v1 = v2 > 249;
    }
    return v1;
}
