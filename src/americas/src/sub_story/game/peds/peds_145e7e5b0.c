#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e7e5b0.h"
#include "americas/src/sub_story/game/network/network_141643cf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae83c0.h"
#include "americas/src/sub_story/game/system/system_1421b60c0.h"
#include "americas/src/sub_story/game/system/system_1421b6190.h"
#include "americas/src/sub_story/game/animation/animation_144952af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145e7e5b0(void)
{
    sub_141643cf0(&g_149fed3f8, sub_1421b60c0, sub_1421b6190, 0);
    return ((int32_t (*)(FD_ANYARGS))atexit)(sub_144952af0, 192, 144, 0);
}
