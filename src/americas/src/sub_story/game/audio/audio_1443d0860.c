#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443d0860.h"
#include "americas/src/sub_story/game/audio/audio_14507bb30.h"

void sub_1443d0860(uint32_t a1, float a2, float a3)
{
    uint8_t local_18[21];

    if ((uint16_t)a1 != 0xffff) {
        *(uint32_u *)local_18 = 0x6000030;
        *(uint32_u *)&local_18[16] = 0;
        *(uint8_t *)&local_18[20] = 1;
        *(float_u *)&local_18[8] = a2;
        *(float_u *)&local_18[12] = a3;
        sub_14507bb30(a1, 0xae54797f, local_18);
    }
    return;
}
