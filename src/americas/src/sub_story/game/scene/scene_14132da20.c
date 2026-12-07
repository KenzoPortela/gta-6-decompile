#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14132da20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458b820.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_14132da20(struct s_14132da20_0 *a1)
{
    if (*(int32_u *)&g_149e303f8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149e303f8);
        if (*(uint32_u *)&g_149e303f8 == -1) {
            sub_140ebb920(&g_149e303f0);
            atexit(sub_14458bee0);
            sub_1455db934(&g_149e303f8);
        }
    }
    return (void *)((a1->f0x4c_8 & 4) != 0 ? (uint64_t)a1 + 16 : (uint64_t)&g_149e303f0);
}
