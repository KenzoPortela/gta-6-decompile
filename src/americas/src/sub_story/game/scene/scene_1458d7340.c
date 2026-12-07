#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1458d7340.h"
#include "americas/src/sub_story/game/scene/scene_141e3f4b0.h"
#include "americas/src/sub_story/game/animation/animation_142bc6160.h"

int8_t sub_1458d7340(void)
{
    sub_1458d7360(2);
    return 1;
}

void sub_1458d7360(uint32_t a1)
{
    if (a1 == 32) {
        sub_1458d7370(); return;
    }
    return;
}

void sub_1458d7370(void)
{
    if (*(uint16_u *)&g_147bdf438 == 0) {
        sub_141e3f4b0(); return;
    }
    sub_142bc6160(); return;
}
