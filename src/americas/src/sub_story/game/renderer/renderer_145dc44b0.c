#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dc44b0.h"
#include "americas/src/sub_story/game/network/network_141643cf0.h"
#include "americas/src/sub_story/game/system/system_1421b60c0.h"
#include "americas/src/sub_story/game/system/system_1421b60e0.h"
#include "americas/src/sub_story/game/network/network_143ed4790.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dc44b0(void)
{
    sub_141643cf0(&g_1498fa730, sub_1421b60c0, sub_143ed4790, sub_1421b60e0);
    return ((int32_t (*)(FD_ANYARGS))atexit)(sub_143ed47a0, 192, 144, 224);
}
