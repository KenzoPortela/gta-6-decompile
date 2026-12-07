#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404f7b40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/stats/stats_140468ae0.h"
#include "americas/src/sub_story/game/audio/audio_1404f7be0.h"
#include "americas/src/sub_story/game/scene/scene_1406edf20.h"
#include "americas/src/sub_story/game/task/ai_145250ed0.h"

void *sub_1404f7b40(struct s_140468ae0_0 *a1, struct s_1404f7b40_1 *a2)
{
    struct s_1404f7b40_32 *v1;
    void *v2;
    float v3, v4;

    v1 = (struct s_1404f7b40_32 *)sub_140468ae0(a1, 0x1768e45c);
    v2 = (void *)sub_1404f7be0(*(uint64_u *)&g_149e48340, a1, a2);
    if (*(uint32_u *)v2 != 0) {
        v3 = *(float_u *)sub_145250ed0(*(uint64_u *)&g_149e48330, a1, a2);
        v4 = f32_max_x86(v3, *(float_u *)sub_145250ed0(*(uint64_u *)&g_149e48338, a1, a2));
        a2->f0xc_32 = v1->f0x4_32;
        return ((void * (*)(FD_ANYARGS))sub_1406edf20)(a2, v4, 1);
    }
    return v2;
}
