#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8e060.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad3c60.h"
#include "americas/src/sub_story/game/network/network_141643cf0.h"
#include "americas/src/sub_story/game/system/system_1421b60c0.h"
#include "americas/src/sub_story/game/system/system_1421b60d0.h"
#include "americas/src/sub_story/game/system/system_1421b60e0.h"
#include "americas/src/sub_story/game/system/system_1421b6160.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145c8e060(void)
{
    sub_141643cf0(&g_14abcdf78, sub_1421b60c0, sub_1421b60d0, sub_1421b60e0);
    return ((int32_t (*)(FD_ANYARGS))atexit)(sub_1421b6160, 192, 208, 224);
}
