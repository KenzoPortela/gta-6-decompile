#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145ba7190.h"
#include "americas/src/sub_story/game/script/script_1421b67b0.h"
#include "americas/src/sub_story/game/peds/peds_142badac0.h"
#include "americas/src/sub_story/game/camera/camera_142bc84f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_145ba71d0.h"

int32_t sub_145ba7190(void)
{
    sub_145ba71d0();
    *(uint8_t *)&g_14abcdbdf = 0;
    *(uint32_u *)&g_14abcdbd8 = 0;
    *(uint128_u *)&g_14abcdbc8 = 0;
    return atexit(sub_1421b67b0);
}
