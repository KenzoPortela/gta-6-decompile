#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453f6150.h"
#include "americas/src/sub_story/game/audio/audio_14507bb30.h"

void sub_1453f6150(uint32_t a1, uint8_t a2, uint32_t a3)
{
    uint8_t local_10[13];

    if ((uint16_t)a1 != 0xffff) {
        *(uint32_u *)local_10 = 0x4000030;
        *(uint8_t *)&local_10[12] = a2;
        *(uint32_u *)&local_10[8] = a3;
        sub_14507bb30(a1, 0xcf2e7c07, local_10);
    }
    return;
}
