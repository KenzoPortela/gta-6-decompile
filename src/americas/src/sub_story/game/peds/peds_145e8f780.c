#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e8f780.h"
#include "americas/src/sub_story/game/network/network_141643cf0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d84340.h"
#include "americas/src/sub_story/game/system/system_1421b60c0.h"
#include "americas/src/sub_story/game/task/ai_144bf0330.h"
#include "americas/src/sub_story/game/task/ai_144bf0350.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1457e3a30.h"

int32_t sub_145e8f780(void)
{
    sub_141643cf0(&g_14a9eccb8, sub_1421b60c0, class_1466e5780__ctor, sub_1457e3a30);
    return ((int32_t (*)(FD_ANYARGS))atexit)(sub_144bf0350, 192, 48, 48);
}
