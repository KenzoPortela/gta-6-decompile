#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dc4470.h"
#include "americas/src/sub_story/game/network/network_141643cf0.h"
#include "americas/src/sub_story/game/system/system_1421b60c0.h"
#include "americas/src/sub_story/game/system/system_1421b60e0.h"
#include "americas/src/sub_story/game/network/network_143ed4af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dc4470(void)
{
    sub_141643cf0(&g_1498fa690, sub_1421b60c0, sub_143ed4af0, sub_1421b60e0);
    return ((int32_t (*)(FD_ANYARGS))atexit)(sub_143ed4b00, 192, 240, 224);
}
