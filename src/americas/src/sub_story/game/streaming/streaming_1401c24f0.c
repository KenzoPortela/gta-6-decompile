#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c24f0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"

int32_t sub_1401c24f0(struct s_1401c24f0_0 *a1, uint8_t a2, struct s_1401c24f0_2 *a3)
{
    uint32_t v1, v2;

    if (__builtin_expect(!!(a2 > 6 || !(((uint32_t)98 >> ((uint32_t)a2 & 0x1f)) & 1)), 1)) {
        v1 = (uint32_t)a1->f0x3da_8 & 0x1f;
        if (v1 == 29 || v1 == 14) {
            v2 = 0;
        } else if (a3 == NULL) {
            v2 = 1;
        } else {
            v2 = (int8_t)a3->f0xa0_8 > -1;
        }
    } else {
        v2 = 0;
    }
    return v2;
}
