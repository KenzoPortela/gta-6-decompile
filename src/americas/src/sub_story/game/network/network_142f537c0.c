#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f537c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/task/ai_14025c880.h"
#include "americas/src/sub_story/game/scene/scene_140c96c20.h"
#include "americas/src/sub_story/game/network/network_142f38c30.h"
#include "americas/src/sub_story/game/task/ai_144dc05e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int32_t sub_142f537c0(struct s_142f537c0_0 *a1)
{
    struct s_142f537c0_32 *v1;
    struct s_142f537c0_33 *v2;
    struct s_140c96c20_0 *v3;
    struct s_140c96c20_1 *v4;

    v1 = (struct s_142f537c0_32 *)sub_144dc05e0(a1->f0x9c_32, 0, 0);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x30_8 != 2) {
        return 0;
    }
    v2 = (struct s_142f537c0_33 *)v1->f0x20_64;
    if (v2 == NULL || (v2->f0x413_8 & 8) == 0) {
        return 0;
    }
    if (as_f32((uint32_t)sub_14025c880(a1)) > 0.9f) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    v3 = (struct s_140c96c20_0 *)sub_1450da530(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_140c96c20_1 *)a1->f0x38_64;
        if (v4 != NULL) {
            return sub_140c96c20(v3, v4);
        }
    }
    return 0;
}
