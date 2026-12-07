#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145dad010.h"
#include "americas/src/sub_story/game/network/network_141643cf0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ed5120.h"
#include "americas/src/sub_story/game/system/system_1421b60c0.h"
#include "americas/src/sub_story/game/system/system_1421b60e0.h"
#include "americas/src/sub_story/game/system/system_143ccd500.h"
#include "americas/src/sub_story/game/system/system_143ccd510.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dad010(void)
{
    sub_141643cf0(&g_1492df6c0, sub_1421b60c0, sub_143ccd500, sub_1421b60e0);
    return ((int32_t (*)(FD_ANYARGS))atexit)(sub_143ccd510, 192, 0, 224);
}
