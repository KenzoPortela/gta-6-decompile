#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142112820.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/stats/stats_140468ae0.h"
#include "americas/src/sub_story/game/scene/scene_1406edf20.h"
#include "americas/src/sub_story/game/system/system_141e84da0.h"
#include "americas/src/sub_story/game/task/ai_145250ed0.h"

void *sub_142112820(struct s_140468ae0_0 *a1, struct s_142112820_1 *a2)
{
    void *v1;
    float v2;

    v1 = (void *)sub_145250ed0(*(uint64_u *)&g_149e483f0, a1, a2);
    v2 = *(float_u *)v1;
    if (v2 > 0.0f) {
        a2->f0xc_32 = *(uint32_u *)(sub_140468ae0(a1, 0x7570e9f7) + 4);
        return ((void * (*)(FD_ANYARGS))sub_1406edf20)(a2, v2, 0);
    }
    return v1;
}
