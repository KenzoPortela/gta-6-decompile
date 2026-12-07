#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145570540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"

int32_t sub_145570540(uint32_t a1, uint32_t a2, struct s_145570540_2 *a3)
{
    uint64_t rbx;
    uint32_t v1, v2;
    uint64_t v3;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (a3 != NULL) {
        if ((~a3->f0xa4_32 & 0x7ffe) != 0) {
            v2 = a3->f0xa0_32;
            if ((((~a2 & 0x7ffe) != 0) & (uint8_t)sub_144d9d7a0((uint16_t)v2, v2 >> 16)) == 1) {
                v3 = sub_144d9d7a0((uint16_t)a1, a1 >> 16);
                v1 = ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
            }
        }
    }
    return v1;
}
