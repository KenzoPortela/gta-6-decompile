#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140fe3170.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/animation/animation_1415a68e0.h"

int8_t sub_140fe3170(uint32_t a1, void *a2, uint32_t a3)
{
    struct s_140fe3170_32 *v1;
    uint8_t v2;
    uint16_t v3;
    void *v4;
    uint64_t v5, v6, v7;

    if ((uint8_t)sub_1415a6af0(a1, a2, a3) == 0) {
        v1 = (struct s_140fe3170_32 *)sub_140c5f790(a3);
        v2 = 1;
        if (v1 == NULL) {
            return v2;
        }
        v3 = v1->f0x48_16;
        if (v3 == 0) {
            return v2;
        }
        v4 = (void *)v1->f0x40_64;
        v5 = ((uint64_t)v3 << 2) - 4;
        v6 = 0;
        for (;;) {
            v7 = sub_1415a6af0(a1, a2, *(uint32_u *)(v4 + v6));
            if ((uint8_t)v7 != 0) break;
            if (v5 != v6) {
                v6 = v6 + 4;
            } else {
                break;
            }
        }
        v2 = (uint8_t)v7 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}
