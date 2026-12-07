#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144efc600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086d80.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"

int32_t sub_144efc600(struct s_144efc600_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        if ((~a1->f0xa4_32 & 0x7ffe) != 0) {
            v2 = a1->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v2, v2 >> 16) == 0 && a1->f0x80_64 != 0) {
                if ((uint8_t)sub_140086d80(a1, 0) == 0) {
                    return 0;
                }
                rdi = 0;
            }
        }
        v1 = (rdi & 0xffffffffffffff00) | 1;
    }
    return v1;
}
