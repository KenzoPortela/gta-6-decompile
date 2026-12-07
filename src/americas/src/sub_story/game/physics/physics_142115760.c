#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142115760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/stats/stats_140468ae0.h"
#include "americas/src/sub_story/game/scene/scene_1406edf20.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/scene/scene_1418f0500.h"
#include "americas/src/sub_story/game/task/ai_145250ed0.h"
#include "americas/src/sub_story/game/vfx/vfx_145386ce0.h"

void *sub_142115760(struct s_140468ae0_0 *a1, struct s_142115760_1 *a2)
{
    struct s_142115760_32 *v1;
    void *v2;
    uint32_t v3;

    v1 = (struct s_142115760_32 *)sub_140468ae0(a1, 0x85be39be);
    v2 = (void *)sub_145386ce0(*(uint64_u *)&g_149e49740, a1, a2);
    if (*(uint8_t *)v2 == 1) {
        a2->f0xc_32 = v1->f0x4_32;
        v3 = *(uint32_u *)sub_145250ed0(*(uint64_u *)&g_149e49748, a1, a2);
        return ((void * (*)(FD_ANYARGS))sub_1406edf20)(a2, v3, 1);
    }
    return v2;
}
