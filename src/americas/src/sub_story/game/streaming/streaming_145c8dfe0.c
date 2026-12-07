#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8dfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6db00.h"
#include "americas/src/sub_story/game/network/network_141643cf0.h"
#include "americas/src/sub_story/game/system/system_1421b60c0.h"
#include "americas/src/sub_story/game/system/system_1421b6190.h"
#include "americas/src/sub_story/game/script/script_1421b61a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145c8dfe0(void)
{
    sub_141643cf0(&g_14abcde38, sub_1421b60c0, sub_1421b6190, 0);
    return ((int32_t (*)(FD_ANYARGS))atexit)(sub_1421b61a0, 192, 144, 0);
}
