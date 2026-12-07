#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1421133a0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/stats/stats_140468ae0.h"
#include "americas/src/sub_story/game/audio/audio_1404f7be0.h"
#include "americas/src/sub_story/game/scene/scene_1406edf20.h"
#include "americas/src/sub_story/game/renderer/renderer_141a6c890.h"

void *sub_1421133a0(struct s_140468ae0_0 *a1, struct s_1421133a0_1 *a2)
{
    struct s_1421133a0_32 *v1;
    void *v2;

    v1 = (struct s_1421133a0_32 *)sub_140468ae0(a1, 0x87c4912b);
    v1->f0x14_32 = 0x40000000;
    v2 = (void *)sub_1404f7be0(*(uint64_u *)&g_149e48788, a1, a2);
    if (*(uint32_u *)v2 != 0) {
        a2->f0xc_32 = v1->f0x4_32;
        return ((void * (*)(FD_ANYARGS))sub_1406edf20)(a2, 1000.0f, 0);
    }
    return v2;
}
