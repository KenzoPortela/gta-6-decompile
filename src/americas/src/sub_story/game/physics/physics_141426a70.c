#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141426a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_1451ab4c0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

uint64_t sub_141426a70(struct s_141426a70_0 *a1, uint32_t a2, struct s_1451ab4c0_1 *a3)
{
    void *v1;
    struct s_145224ba0_1 *v2;
    int32_t v3;
    uint64_t v4;
    struct s_141426a70_32 *v5;

    v1 = (void *)a1 + 0x40188;
    sub_140004b40(v1);
    if ((uint8_t)sub_145311e80(a3) == 0) {
        v2 = *(ptr_u *)&g_14ab56e38;
        if (v2 == NULL) {
            return sub_144d9dab0(v1);
        }
        sub_145224ba0(a3, v2, 0);
    }
    v3 = a1->f0xac_32 - 1;
    if (v3 < 0) {
        return sub_144d9dab0(v1);
    }
    v4 = (uint64_t)(uint32_t)v3 + 22;
    for (;;) {
        v5 = *(ptr_u *)((void *)a1 + (v4 << 3));
        if (v5 == NULL || v5->f0x24_32 != a2) goto continue_b9;
        if ((uint8_t)sub_1451ab4c0(v5, a3) != 0) {
            sub_140509850(a1, v5, 0, 1);
        }
    continue_b9:
        if ((int64_t)(v4 - 22) <= 0) {
            return sub_144d9dab0(v1);
        }
        v4 = v4 - 1;
    }
}
