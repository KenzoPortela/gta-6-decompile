#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145e750f0.h"
#include "americas/src/sub_story/game/system/system_1417fbe50.h"
#include "americas/src/sub_story/game/system/system_1417fbf90.h"
#include "americas/src/sub_story/game/system/system_1417fc0d0.h"
#include "americas/src/sub_story/game/script/script_14487ccb0.h"
#include "americas/src/sub_story/game/audio/audio_1458f6150.h"
#include "americas/src/sub_story/game/peds/peds_14598b910.h"

uint64_t sub_145e750f0(void)
{
    sub_1417fbe50(*(uint32_u *)(*(uint64_u *)&g_146df2430 + 104), sub_14487ccb0);
    sub_1417fbf90(*(uint32_u *)(*(uint64_u *)&g_146df2430 + 104), sub_14598b910);
    return sub_1417fc0d0(*(uint32_u *)(*(uint64_u *)&g_146df2430 + 104), sub_1458f6150);
}
