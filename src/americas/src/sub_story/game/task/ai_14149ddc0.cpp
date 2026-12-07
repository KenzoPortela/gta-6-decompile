#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14149ddc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14149de60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"

int8_t class_1464f5db0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14149ddc0_32 *v1;
    uint8_t v2;
    uint128_t v3, v4;

    v1 = (struct s_14149ddc0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_1451e9e50(v1->f0xf8_16, 0.0f, 1.0f, 0xcfa8c69d);
        ((void (*)(FD_ANYARGS))sub_14149de30)(v1,   &v4);
        v2 = as_f32((uint32_t)v4) > as_f32((uint32_t)v3);
    }
    return v2;
}

void sub_14149de30(struct s_14149de30_0 *a1)
{
    (void)(sub_14149de60(a1->f0x9c_32) == 0);
    return;
}
