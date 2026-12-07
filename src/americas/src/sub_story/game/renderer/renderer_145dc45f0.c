#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dc45f0.h"
#include "americas/src/sub_story/game/network/network_141643cf0.h"
#include "americas/src/sub_story/game/system/system_141e86b60.h"
#include "americas/src/sub_story/game/system/system_1421b60c0.h"
#include "americas/src/sub_story/game/network/network_143ed46f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dc45f0(void)
{
    sub_141643cf0(&g_1498faa20, sub_1421b60c0, sub_143ed46f0, 0);
    return ((int32_t (*)(FD_ANYARGS))atexit)(sub_143ed4700, 192, 240, 0);
}
