#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8dfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6db00.h"
#include "americas/src/sub_story/game/network/network_141643cf0.h"
#include "americas/src/sub_story/game/script/script_1421b61b0.h"
#include "americas/src/sub_story/game/script/script_1421b61c0.h"
#include "americas/src/sub_story/game/script/script_1421b61d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145c8dfa0(void)
{
    sub_141643cf0(&g_14abcdd98, sub_1421b61b0, sub_1421b61c0, 0);
    return ((int32_t (*)(FD_ANYARGS))atexit)(sub_1421b61d0, 176, 192, 0);
}
