#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143743190.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"

void sub_143743190(struct s_143743190_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = a1->f0x2c_32;
    if ((uint8_t)(v1 >> 8) != a2) {
        a1->f0x2c_32 = ((uint32_t)a2 << 8) | (v1 & 0xffff00ff);
        ((int8_t (*)(FD_ANYARGS))sub_1450b6bd0)(a1, (uint8_t)v1); return;
    }
    return;
}
