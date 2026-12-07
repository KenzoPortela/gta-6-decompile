#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145e746f0.h"
#include "americas/src/sub_story/game/system/system_1417fbe50.h"
#include "americas/src/sub_story/game/system/system_1417fbf90.h"
#include "americas/src/sub_story/game/system/system_1417fc0d0.h"
#include "americas/src/sub_story/game/physics/physics_14488c860.h"
#include "americas/src/sub_story/game/physics/physics_14488c8a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458058b0.h"
#include "americas/src/sub_story/game/network/network_14587bee0.h"

uint64_t sub_145e746f0(void)
{
    sub_1417fbe50(*(uint32_u *)(*(uint64_u *)&g_146deec08 + 104), sub_14488c860);
    sub_1417fbf90(*(uint32_u *)(*(uint64_u *)&g_146deec08 + 104), sub_14587bee0);
    return sub_1417fc0d0(*(uint32_u *)(*(uint64_u *)&g_146deec08 + 104), sub_1458058b0);
}
