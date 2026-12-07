#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141fd5c50.h"
#include "americas/src/sub_story/game/physics/physics_1400678d0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/task/ai_14072fa90.h"
#include "americas/src/sub_story/game/task/ai_1453a7680.h"

int32_t class_1463763a0::vf20(struct s_141fd5c50_1 *a2)
{
    uint64_t v1;
    struct s_141fd5c50_33 *v2;

    if (!(this->f0x3c_f32 > 0.0f)) {
        v1 = 0;
    } else {
        v1 = sub_14072fa90(((void *)(*(uint64_u *)(a2->f0x0_64 + 0x2a070))));
    }
    if (this->f0x40_f32 > 0.0f) {
        v1 = (uint32_t)v1 + (uint32_t)sub_1453a7b60(((struct s_140068730_0 *)(*(uint64_u *)(a2->f0x0_64 + 0x2a070))));
    }
    v2 = (struct s_141fd5c50_33 *)a2->f0x10_64;
    if (v2 != NULL) {
        v1 = (uint32_t)v1 + v2->f0x30_16;
    }
    return v1;
}
