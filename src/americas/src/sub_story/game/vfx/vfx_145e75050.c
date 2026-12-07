#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145e75050.h"
#include "americas/src/sub_story/game/system/system_1417fbe50.h"
#include "americas/src/sub_story/game/system/system_1417fbf90.h"
#include "americas/src/sub_story/game/system/system_1417fc0d0.h"
#include "americas/src/sub_story/game/script/script_14487e120.h"
#include "americas/src/sub_story/game/script/script_14487e170.h"
#include "americas/src/sub_story/game/peds/peds_1458c7d90.h"
#include "americas/src/sub_story/game/physics/physics_145f2c550.h"

uint64_t sub_145e75050(void)
{
    sub_1417fbe50(*(uint32_u *)(*(uint64_u *)&g_146df2110 + 104), sub_14487e120);
    sub_1417fbf90(*(uint32_u *)(*(uint64_u *)&g_146df2110 + 104), sub_1458c7d90);
    return sub_1417fc0d0(*(uint32_u *)(*(uint64_u *)&g_146df2110 + 104), sub_145f2c550);
}
