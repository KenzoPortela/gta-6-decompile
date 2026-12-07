#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145e74b00.h"
#include "americas/src/sub_story/game/system/system_1417fbe50.h"
#include "americas/src/sub_story/game/system/system_1417fbf90.h"
#include "americas/src/sub_story/game/system/system_1417fc0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144880d60.h"
#include "americas/src/sub_story/game/physics/physics_144889b70.h"
#include "americas/src/sub_story/game/physics/physics_144889cf0.h"
#include "americas/src/sub_story/game/physics/physics_144889e70.h"

uint64_t sub_145e74b00(void)
{
    sub_1417fbe50(*(uint32_u *)(*(uint64_u *)&g_146df1cb8 + 104), sub_144889b70);
    sub_1417fbf90(*(uint32_u *)(*(uint64_u *)&g_146df1cb8 + 104), sub_144889cf0);
    return sub_1417fc0d0(*(uint32_u *)(*(uint64_u *)&g_146df1cb8 + 104), sub_144889e70);
}
