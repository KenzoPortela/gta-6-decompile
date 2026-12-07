#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145e753c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b6f90.h"
#include "americas/src/sub_story/game/system/system_1417fbe50.h"
#include "americas/src/sub_story/game/system/system_1417fbf90.h"
#include "americas/src/sub_story/game/system/system_1417fc0d0.h"
#include "americas/src/sub_story/game/network/network_141a44e00.h"
#include "americas/src/sub_story/game/renderer/renderer_14214a240.h"
#include "americas/src/sub_story/game/script/script_14487a860.h"

uint64_t sub_145e753c0(void)
{
    sub_1417fbe50(*(uint32_u *)(*(uint64_u *)&g_146df5568 + 104), sub_14487a860);
    sub_1417fbf90(*(uint32_u *)(*(uint64_u *)&g_146df5568 + 104), sub_141a44e00);
    return sub_1417fc0d0(*(uint32_u *)(*(uint64_u *)&g_146df5568 + 104), sub_1415b6f90);
}
