#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e7e570.h"
#include "americas/src/sub_story/game/vfx/vfx_141015bb0.h"
#include "americas/src/sub_story/game/task/ai_1411e25b0.h"
#include "americas/src/sub_story/game/network/network_141643cf0.h"
#include "americas/src/sub_story/game/animation/animation_144952b00.h"
#include "americas/src/sub_story/game/animation/animation_144952b10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456aae30.h"

int32_t sub_145e7e570(void)
{
    sub_141643cf0(&g_149fed2b8, sub_1456aae30, sub_144952b00, sub_1411e25b0);
    return ((int32_t (*)(FD_ANYARGS))atexit)(sub_144952b10, 48, 0, 176);
}
