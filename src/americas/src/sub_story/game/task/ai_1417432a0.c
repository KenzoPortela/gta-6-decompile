#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1417432a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1406efeb0.h"
#include "americas/src/sub_story/game/audio/audio_1407bba20.h"

int8_t sub_1417432a0(uint128_t a1, uint64_t a2, uint32_t a3)
{
    if (!(0.0f >= as_f32((uint32_t)a1))) {
        if ((a3 & 4) == 0) {
            return sub_1417432f0(sub_1406efeb0(a2), a1);
        }
    }
    return 1;
}

int8_t sub_1417432f0(struct s_1407bc510_0 *a1, float a2)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_1407bc500)(a1,   &v1);
    return as_f32((uint32_t)v1) >= a2;
}
