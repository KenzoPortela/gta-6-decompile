#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1407d3550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

int8_t sub_1407d3550(struct s_1407d3550_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = sub_144e59120(a1->f0x9c_32);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}
