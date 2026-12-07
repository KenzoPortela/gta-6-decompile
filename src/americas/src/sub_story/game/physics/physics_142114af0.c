#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142114af0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/stats/stats_140468ae0.h"
#include "americas/src/sub_story/game/scene/scene_1406edf20.h"
#include "americas/src/sub_story/game/task/ai_145250ed0.h"

void *sub_142114af0(struct s_140468ae0_0 *a1, struct s_142114af0_1 *a2)
{
    struct s_142114af0_32 *v1;
    void *v2;
    float v3;
    bool v4;

    v1 = (struct s_142114af0_32 *)sub_140468ae0(a1, 0x4c110d6a);
    v1->f0x10_32 = 1;
    v2 = (void *)sub_145250ed0(*(uint64_u *)&g_149e48b30, a1, a2);
    v3 = *(float_u *)v2;
    v4 = f32_unordered(v3, -1.0f);
    if (f32_lessgreater(v3, -1.0f) || v4) {
        a2->f0xc_32 = v1->f0x4_32;
        return ((void * (*)(FD_ANYARGS))sub_1406edf20)(a2, v3, 2);
    }
    return v2;
}
