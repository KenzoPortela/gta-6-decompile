#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14213a990.h"
#include "americas/src/sub_story/game/task/ai_14013e530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d6470.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"

int8_t sub_14213a990(void)
{
    uint64_t v1;

    if (*(uint32_u *)&g_14a15ad64 != 0) {
        v1 = sub_14013e530();
        if ((uint8_t)v1 != 0) {
            return *(uint32_u *)&g_14a1eb9fc != 0;
        }
    }
    return 0;
}
