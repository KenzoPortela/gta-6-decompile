#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142114c30.h"
#include "americas/src/sub_story/game/audio/audio_1404f7be0.h"
#include "americas/src/sub_story/game/scene/scene_1406edf20.h"
#include "americas/src/sub_story/game/network/network_141a26300.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb43e0.h"
#include "americas/src/sub_story/game/task/ai_145250ed0.h"

void *sub_142114c30(struct s_144fb43e0_1 *a1, struct s_1406edf20_0 *a2)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)sub_1404f7be0(*(uint64_u *)&g_149e48c28, a1, a2);
    if (__builtin_expect(!!(*(uint32_u *)v1 != 0), 0)) {
        v2 = *(uint32_u *)sub_145250ed0(*(uint64_u *)&g_149e48c20, a1, a2);
        return ((void * (*)(FD_ANYARGS))sub_1406edf20)(a2, v2, 0);
    }
    return v1;
}
