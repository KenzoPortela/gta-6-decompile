#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dc4530.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/network/network_141643cf0.h"
#include "americas/src/sub_story/game/system/system_1421b60c0.h"
#include "americas/src/sub_story/game/system/system_1421b6190.h"
#include "americas/src/sub_story/game/network/network_143ed4750.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dc4530(void)
{
    sub_141643cf0(&g_149fe63b0, sub_1421b60c0, sub_1421b6190, 0);
    return ((int32_t (*)(FD_ANYARGS))atexit)(sub_143ed4750, 192, 144, 0);
}
