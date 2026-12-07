#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14201b2b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_14535e590.h"

uint64_t sub_14201b2b0(uint16_t a1, uint8_t a2, uint32_t a3)
{
    uint64_t v1, v2;

    if ((((a3 == 1) | ~a2) & 1) == 0) {
        v1 = sub_144ddb170(a1);
        if ((uint8_t)v1 != 0) {
            return sub_14535e590(a1);
        }
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        v2 = 0;
    }
    return v2;
}
