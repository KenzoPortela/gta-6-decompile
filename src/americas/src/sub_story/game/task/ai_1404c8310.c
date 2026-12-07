#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1404c8310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_1404c8390.h"
#include "americas/src/sub_story/game/audio/audio_1451e6420.h"

float sub_1404c8310(struct s_1404c8310_0 *a1)
{
    uint32_t v1;
    uint32_t local_20;
    uint32_t local_1c;

    if ((uint8_t)sub_1451e64e0(a1->f0x9c_32) == 0) {
        v1 = 0;
    } else {
        local_1c = 0;
        local_20 = 0;
        sub_1404c8390(a1, &local_1c, &local_20);
        v1 = as_u32(as_f32(local_20) - as_f32(local_1c));
    }
    return as_f32(v1);
}
