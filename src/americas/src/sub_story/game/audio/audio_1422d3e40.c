#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422d3e40.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/control/control_1422d4040.h"

void sub_1422d3e40(struct s_1422d3e40_0 *a1, uint8_t a2)
{
    uint64_t v1;
    uint32_t v2;
    int32_t v3;

    v1 = a1->f0x8_64 + 16;
    if (*(int32_u *)v1 >= 1) {
        v2 = 0;
        do {
            sub_1422d4040(a1, v2, a2);
            v3 = v2 + 1;
            v2 = v3;
        } while ((int32_t)v2 < *(int32_u *)v1);
    }
    return;
}
