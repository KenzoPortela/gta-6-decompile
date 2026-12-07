#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142114d60.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/stats/stats_140468ae0.h"
#include "americas/src/sub_story/game/scene/scene_1406edf20.h"
#include "americas/src/sub_story/game/animation/animation_140e6cf60.h"
#include "americas/src/sub_story/game/network/network_141a52150.h"
#include "americas/src/sub_story/game/vfx/vfx_145386ce0.h"

void *sub_142114d60(struct s_140468ae0_0 *a1, struct s_142114d60_1 *a2)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)sub_145386ce0(*(uint64_u *)&g_149e482b0, a1, a2);
    if (*(uint8_t *)v1 == 1) {
        v2 = *(uint8_t *)sub_145386ce0(*(uint64_u *)&g_149e48c38, a1, a2) != 0 ? (uint32_t)0xa8cb8331 : 0x6897f5c3;
        a2->f0xc_32 = *(uint32_u *)(sub_140468ae0(a1, v2) + 4);
        return ((void * (*)(FD_ANYARGS))sub_1406edf20)(a2, 4.0f, 0);
    }
    return v1;
}
