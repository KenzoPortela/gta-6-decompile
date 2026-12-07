#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145e93990.h"
#include "americas/src/sub_story/game/system/system_1417fbe50.h"
#include "americas/src/sub_story/game/system/system_1417fbf90.h"
#include "americas/src/sub_story/game/system/system_1417fc0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c54e0.h"
#include "americas/src/sub_story/game/camera/camera_144c61980.h"
#include "americas/src/sub_story/game/scene/scene_1456c7c50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457e0a90.h"

uint64_t sub_145e93990(void)
{
    sub_1417fbe50(*(uint32_u *)(*(uint64_u *)&g_146dd7dd0 + 104), sub_144c61980);
    sub_1417fbf90(*(uint32_u *)(*(uint64_u *)&g_146dd7dd0 + 104), sub_1456c7c50);
    return sub_1417fc0d0(*(uint32_u *)(*(uint64_u *)&g_146dd7dd0 + 104), sub_1457e0a90);
}
