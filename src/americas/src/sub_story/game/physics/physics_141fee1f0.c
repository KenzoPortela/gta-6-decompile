#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fee1f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102410.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"

int32_t sub_141fee1f0(struct s_141fee1f0_0 *a1, struct s_141fee1f0_1 *a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_141fee1f0_32 *v2;

    if (a2 == NULL) {
        return 0;
    }
    if ((a2->f0x88_8 & 8) == 0) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == NULL) {
        return v1;
    }
    v2 = (struct s_141fee1f0_32 *)sub_1450da490(a1->f0x9c_32);
    if (v2 == NULL || (v2->f0x11_8 & 1) == 0) {
        if ((uint8_t)sub_14530eff0(a1, 49) == 0) {
            return v1;
        }
        if ((uint8_t)sub_1418b7fa0(a1, *(uint64_u *)&g_14ab56e38, a1) != 0) {
            return v1;
        }
    }
    return 0;
}
