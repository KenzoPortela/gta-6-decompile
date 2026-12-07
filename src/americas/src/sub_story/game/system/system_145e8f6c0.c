#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145e8f6c0.h"
#include "americas/src/sub_story/game/task/ai_1411e25b0.h"
#include "americas/src/sub_story/game/network/network_141643cf0.h"
#include "americas/src/sub_story/game/stats/stats_141d7b380.h"
#include "americas/src/sub_story/game/system/system_1421b60c0.h"
#include "americas/src/sub_story/game/script/script_144bf04c0.h"
#include "americas/src/sub_story/game/script/script_144bf04d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145e8f6c0(void)
{
    sub_141643cf0(&g_14a9ecad8, sub_1421b60c0, sub_144bf04c0, sub_1411e25b0);
    return ((int32_t (*)(FD_ANYARGS))atexit)(sub_144bf04d0, 192, 192, 176);
}
