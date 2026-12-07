#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14554d7d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/scene/scene_145a387a0.h"

void sub_14554d7d0(void)
{
    if (*(int32_u *)&g_1475ddc10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1475ddc10);
        if (*(uint32_u *)&g_1475ddc10 == -1) {
            sub_145a387a0();
            atexit(sub_142475b80);
            sub_1455db934(&g_1475ddc10); return;
        }
    }
    return;
}
