#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140095590.h"

float sub_140095590(uint8_t a1, uint8_t a2)
{
    uint32_t v1;

    if (a2 != 0) {
        v1 = 0x3f800000;
    } else {
        v1 = *(uint32_u *)&g_14a95de94;
    }
    if (a1 == 0) {
        v1 = 0x3f800000;
    }
    return as_f32(v1);
}
