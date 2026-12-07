#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142112920.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/stats/stats_140468ae0.h"
#include "americas/src/sub_story/game/audio/audio_1404f7be0.h"
#include "americas/src/sub_story/game/scene/scene_1406edf20.h"

void *sub_142112920(struct s_140468ae0_0 *a1, struct s_142112920_1 *a2)
{
    void *v1;

    v1 = (void *)sub_1404f7be0(*(uint64_u *)&g_149e48428, a1, a2);
    if (*(uint32_u *)v1 != 0) {
        a2->f0xc_32 = *(uint32_u *)(sub_140468ae0(a1, 0xa5a63b67) + 4);
        return ((void * (*)(FD_ANYARGS))sub_1406edf20)(a2, 1000.0f, 2);
    }
    return v1;
}
