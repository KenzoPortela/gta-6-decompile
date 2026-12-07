#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fc3530.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140466780.h"
#include "americas/src/sub_story/game/stats/stats_140466a70.h"
#include "americas/src/sub_story/game/physics/physics_140655950.h"
#include "americas/src/sub_story/game/vfx/vfx_141985040.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

uint64_t class_146325770::vf1(struct s_141985040_1 *a2)
{
    struct s_141fc3530_32 *v1;
    struct s_141fc3530_33 *v2;
    void *v3;
    uint32_t v4, v5;
    uint32_t local_18;
    uint32_t local_14;

    v1 = (struct s_141fc3530_32 *)sub_140655950(a2->f0x38_32);
    if (v1 == NULL) {
        return sub_140466780(((struct s_140466780_0 *)(a2)));
    }
    v2 = (struct s_141fc3530_33 *)sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 30);
    if (v2 == NULL) {
        return sub_140466780(((struct s_140466780_0 *)(a2)));
    }
    v3 = (void *)v2->f0x48_64;
    if (v3 == NULL) {
        return sub_140466780(((struct s_140466780_0 *)(a2)));
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, &g_14ab5cdc0)   == 0) {
        if (this->f0x2d_8 != 1) {
            return sub_140466780(((struct s_140466780_0 *)(a2)));
        }
        local_18 = 0x69d3ee70;
    } else {
        if (this->f0x2c_8 != 1) {
            return sub_140466780(((struct s_140466780_0 *)(a2)));
        }
        local_18 = 0x9c783318;
    }
    v4 = this->f0x28_32;
    if (v4 != 0) {
        v5 = v4;
    } else {
        v5 = a2->f0x4_32;
    }
    local_14 = v5;
    return sub_140466a70(((struct s_140466780_0 *)(a2)), &local_14, &local_18, 0, 0);
}
