#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141d992d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b89440.h"

float sub_141d992d0(void)
{
    float v1, v2;

    if (*(int32_u *)&g_147b98dcc > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147b98dcc);
        if (*(uint32_u *)&g_147b98dcc == -1) {
            *(uint32_u *)&g_147b98dc8 = (uint32_t)sub_145b89440();
            sub_1455db934(&g_147b98dcc);
        }
    }
    v1 = *(float_u *)&g_147b98dc8;
    v2 = v1 / as_f32((uint32_t)sub_1401201a0());
    return v2;
}
