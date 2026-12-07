#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e7e630.h"
#include "americas/src/sub_story/game/audio/audio_14107c430.h"
#include "americas/src/sub_story/game/network/network_141643cf0.h"
#include "americas/src/sub_story/game/system/system_1421b60c0.h"
#include "americas/src/sub_story/game/animation/animation_144952a80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145e7e630(void)
{
    sub_141643cf0(&g_149fed538, sub_1421b60c0, sub_144952a80, 0);
    return ((int32_t (*)(FD_ANYARGS))atexit)(sub_144952a90, 192, 128, 0);
}
