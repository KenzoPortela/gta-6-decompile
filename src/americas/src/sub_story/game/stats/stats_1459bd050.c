#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1459bd050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

int8_t sub_1459bd050(struct s_1459bd060_0 *a1, uint32_t a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_1459bd060(a1, a2) ^ 1;
    return v1;
}

int8_t sub_1459bd060(struct s_1459bd060_0 *a1, uint32_t a2)
{
    struct s_1459bd060_32 *v1;
    uint8_t v2;

    v1 = (struct s_1459bd060_32 *)sub_144e59150(a2);
    if (v1 == NULL) {
        if (a1 == NULL) {
            v2 = 1;
        } else {
            v2 = (a1->f0x294_8 & 4) >> 2;
        }
    } else {
        v2 = (v1->f0x2b_8 & 8) >> 3;
    }
    return v2;
}
