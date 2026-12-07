#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145cbfba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_141b505a0.h"
#include "americas/src/sub_story/game/physics/physics_142675540.h"
#include "americas/src/sub_story/game/physics/physics_142676030.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145cbfba0(void)
{
    if (*(int32_u *)&g_1477aeb50 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1477aeb50);
        if (*(uint32_u *)&g_1477aeb50 == -1) {
            sub_141b505a0(&g_1477aeb28);
            atexit(sub_142676de0);
            sub_1455db934(&g_1477aeb50); return;
        }
    }
    return;
}
