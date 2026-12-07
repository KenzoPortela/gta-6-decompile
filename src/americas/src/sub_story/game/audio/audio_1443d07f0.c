#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443d07f0.h"
#include "americas/src/sub_story/game/audio/audio_14507bb30.h"

void sub_1443d07f0(uint32_t a1, float a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint8_t local_18[24];

    if ((uint16_t)a1 != 0xffff) {
        v1 = a5;
        *(uint32_u *)local_18 = 0x6000030;
        *(float_u *)&local_18[8] = a2;
        *(uint32_u *)&local_18[12] = a3;
        *(uint32_u *)&local_18[16] = a4;
        *(uint32_u *)&local_18[20] = v1;
        sub_14507bb30(a1, 0x32dd6d4f, local_18);
    }
    return;
}
