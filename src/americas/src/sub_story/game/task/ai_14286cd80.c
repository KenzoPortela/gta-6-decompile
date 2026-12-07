#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14286cd80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"

int8_t sub_14286cd80(uint64_t a1, struct s_14286cd80_1 *a2)
{
    uint8_t v1;
    uint64_t v2;

    v1 = a1;
    if (a2 == NULL) {
        return v1 & 1;
    }
    v2 = a2->f0x60_64;
    if (v2 == 0xfbf1dae41545b75d) {
        v1 = 1;
    } else if (v2 == 0x6b13b6b43f959856) {
        v1 = 0;
    }
    return v1 & 1;
}
