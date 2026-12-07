#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144468470.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/animation/animation_14446f8b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144468470(struct s_144468470_0 *a1)
{
    struct s_144468470_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x994d249873256fca;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144468470_32 *)a1->f0x0_64;
    sub_14446f8b0(v1->f0x0_32, v1->f0x8_32);
    return sub_144d9dab0(&g_14aad44e0);
}
