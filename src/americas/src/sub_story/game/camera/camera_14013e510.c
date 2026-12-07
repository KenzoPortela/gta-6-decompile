#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14013e510.h"
#include "americas/src/sub_story/game/task/ai_14013e530.h"

int8_t sub_14013e510(void)
{
    uint64_t v1;

    v1 = sub_14013e530();
    return (uint8_t)v1 & (*(uint32_u *)&g_14a15abf4 != 0);
}
