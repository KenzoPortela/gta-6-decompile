#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443d0830.h"
#include "americas/src/sub_story/game/audio/audio_14507bb30.h"

void sub_1443d0830(uint32_t a1)
{
    uint8_t local_c[9];

    if ((uint16_t)a1 != 0xffff) {
        *(uint32_u *)local_c = 0x3000030;
        *(uint8_t *)&local_c[8] = 128;
        sub_14507bb30(a1, 0x8643f27d, local_c);
    }
    return;
}
