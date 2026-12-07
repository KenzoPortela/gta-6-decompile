#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143743170.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"

void sub_143743170(struct s_143743170_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = a1->f0x2c_32;
    if ((uint8_t)v1 != a2) {
        a1->f0x2c_32 = (v1 & 0xffffff00) | a2;
        ((int8_t (*)(FD_ANYARGS))sub_1450b6bd0)(a1, a2); return;
    }
    return;
}
