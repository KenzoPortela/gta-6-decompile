#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145e752d0.h"
#include "americas/src/sub_story/game/physics/physics_14067eea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141091c10.h"
#include "americas/src/sub_story/game/renderer/renderer_141754330.h"
#include "americas/src/sub_story/game/system/system_1417fbe50.h"
#include "americas/src/sub_story/game/system/system_1417fbf90.h"
#include "americas/src/sub_story/game/system/system_1417fc0d0.h"
#include "americas/src/sub_story/game/script/script_14487b520.h"

uint64_t sub_145e752d0(void)
{
    sub_1417fbe50(*(uint32_u *)(*(uint64_u *)&g_146df3780 + 104), sub_14487b520);
    sub_1417fbf90(*(uint32_u *)(*(uint64_u *)&g_146df3780 + 104), sub_141091c10);
    return sub_1417fc0d0(*(uint32_u *)(*(uint64_u *)&g_146df3780 + 104), sub_141754330);
}
