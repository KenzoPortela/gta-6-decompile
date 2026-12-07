#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14213a480.h"
#include "americas/src/sub_story/game/task/ai_14013e530.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"

int8_t sub_14213a480(void)
{
    uint64_t v1;

    v1 = sub_14013e530();
    return (uint8_t)v1 & (*(uint8_t *)&g_14a210c78 ^ 1);
}
