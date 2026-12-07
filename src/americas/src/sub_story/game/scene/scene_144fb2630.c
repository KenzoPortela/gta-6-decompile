#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144fb2630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_142bb4220.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/physics/physics_1456a6a00.h"

void sub_144fb2630(void)
{
    if (*(int32_u *)&g_147bde818 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bde818);
        if (*(uint32_u *)&g_147bde818 == -1) {
            sub_1456a6a00();
            atexit(sub_142bb4220);
            sub_1455db934(&g_147bde818); return;
        }
    }
    return;
}
