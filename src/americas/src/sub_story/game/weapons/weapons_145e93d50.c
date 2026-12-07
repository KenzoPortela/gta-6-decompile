#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145e93d50.h"
#include "americas/src/sub_story/game/system/system_1417fbe50.h"
#include "americas/src/sub_story/game/system/system_1417fbf90.h"
#include "americas/src/sub_story/game/system/system_1417fc0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c3960.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144c5d380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144c5d3c0.h"
#include "americas/src/sub_story/game/peds/peds_144c5d400.h"

uint64_t sub_145e93d50(void)
{
    sub_1417fbe50(*(uint32_u *)(*(uint64_u *)&g_146dd8008 + 104), sub_144c5d380);
    sub_1417fbf90(*(uint32_u *)(*(uint64_u *)&g_146dd8008 + 104), sub_144c5d3c0);
    return sub_1417fc0d0(*(uint32_u *)(*(uint64_u *)&g_146dd8008 + 104), sub_144c5d400);
}
