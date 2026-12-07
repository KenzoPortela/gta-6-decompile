#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e7e5f0.h"
#include "americas/src/sub_story/game/network/network_141643cf0.h"
#include "americas/src/sub_story/game/streaming/streaming_141e98230.h"
#include "americas/src/sub_story/game/system/system_1421b60c0.h"
#include "americas/src/sub_story/game/animation/animation_144952ac0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145e7e5f0(void)
{
    sub_141643cf0(&g_149fed498, sub_1421b60c0, sub_144952ac0, 0);
    return ((int32_t (*)(FD_ANYARGS))atexit)(sub_144952ad0, 192, 192, 0);
}
