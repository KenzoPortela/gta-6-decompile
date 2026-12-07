#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142121660.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/animation/animation_141472120.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"

void sub_142121660(struct s_142121660_0 *a1)
{
    struct s_142121660_32 *v1;
    uint32_t v2, v5;
    struct s_142121660_33 *v3;
    uint128_t v4, v6;
    uint8_t local_38[16];

    if (a1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e72530(a1->f0x9c_32) == 0) {
        return;
    }
    v1 = (struct s_142121660_32 *)a1->f0x20_64;
    if (v1 != NULL) {
        v2 = v1->f0x188_32;
        v3 = (struct s_142121660_33 *)((void * (*)(FD_ANYARGS))sub_144e7e0f0)(sub_144ddb100(0), v2, 76,   &v4);
        if (v3 != NULL) {
            v5 = v3->f0x24_32;
            if (v5 != 0) {
                v6 = insert128(v4, as_u32((float)(int64_t)(uint64_t)(uint32_t)sub_145351dc0(&g_14ab5cdc0, 1970)), 0, 32);
                class_1462e6510__vf39((struct class_1462e6510 *)a1, local_38);
                sub_141472120(local_38, 0.0, v5, v6, 1, 1);
            }
        }
    }
    return;
}
