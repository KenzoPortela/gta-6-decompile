#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142112260.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/stats/stats_140468ae0.h"
#include "americas/src/sub_story/game/scene/scene_1406edf20.h"
#include "americas/src/sub_story/game/task/ai_145250ed0.h"

uint64_t sub_142112260(struct s_140468ae0_0 *a1, struct s_142112260_1 *a2)
{
    struct s_142112260_32 *v1;
    void *v2;
    float v3;

    v1 = (struct s_142112260_32 *)sub_140468ae0(a1, 0xf8de5687);
    v2 = (void *)sub_145250ed0(*(uint64_u *)&g_149e482f0, a1, a2);
    v3 = *(float_u *)v2;
    if (v3 > 0.0f) {
        a2->f0xc_32 = v1->f0x4_32;
        ((float (*)(FD_ANYARGS))sub_1406edf20)(a2, v3, 1,   &v2);
    }
    v1->f0x10_32 = 1;
    return (uint64_t)v2;
}
