#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142112530.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404174f0.h"
#include "americas/src/sub_story/game/stats/stats_140468ae0.h"
#include "americas/src/sub_story/game/audio/audio_1404f7be0.h"
#include "americas/src/sub_story/game/scene/scene_1406edf20.h"
#include "americas/src/sub_story/game/task/ai_145250ed0.h"
#include "americas/src/sub_story/game/vfx/vfx_145386ce0.h"

uint64_t sub_142112530(struct s_140468ae0_0 *a1, struct s_142112530_1 *a2)
{
    struct s_142112530_32 *v1;
    void *v2;
    float v3;
    uint32_t v4;

    v1 = (struct s_142112530_32 *)sub_140468ae0(a1, 0xf417c29a);
    v2 = (void *)sub_1404f7be0(*(uint64_u *)&g_149e48378, a1, a2);
    if (*(uint32_u *)v2 == 0) {
        return (uint64_t)v2;
    }
    a2->f0xc_32 = v1->f0x4_32;
    v3 = *(float_u *)sub_145250ed0(*(uint64_u *)&g_149e48350, a1, a2);
    if (v3 > 0.0f) {
        sub_1406edf20(a2, v3, 2);
    }
    v2 = (void *)sub_145386ce0(*(uint64_u *)&g_149e48380, a1, a2);
    if (*(uint8_t *)v2 != 1) {
        v4 = 1;
    } else {
        v1->f0xc_32 = 0x3f800000;
        v4 = 0;
    }
    v1->f0x10_32 = v4;
    return (uint64_t)v2;
}
