#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142113420.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/stats/stats_140468ae0.h"
#include "americas/src/sub_story/game/scene/scene_1406edf20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/physics/physics_140c078a0.h"
#include "americas/src/sub_story/game/peds/peds_141306b00.h"
#include "americas/src/sub_story/game/task/ai_145250ed0.h"
#include "americas/src/sub_story/game/vfx/vfx_145386ce0.h"

uint64_t sub_142113420(struct s_140468ae0_0 *a1, struct s_142113420_1 *a2)
{
    struct s_142113420_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_142113420_32 *)sub_140468ae0(a1, 0xc647b0e0);
    v1->f0x8_32 = 0x1324c9da;
    v2 = sub_145386ce0(*(uint64_u *)&g_149e48768, a1, a2);
    if (*(uint8_t *)v2 == 1) {
        a2->f0xc_32 = v1->f0x4_32;
        v3 = *(uint32_u *)sub_145250ed0(*(uint64_u *)&g_149e48990, a1, a2);
        sub_1406edf20(a2, v3, 2);
        v2 = sub_145386ce0(*(uint64_u *)&g_149e48998, a1, a2);
        if (*(uint8_t *)v2 == 1) {
            v1->f0x10_32 = 1;
        }
    }
    return v2;
}
