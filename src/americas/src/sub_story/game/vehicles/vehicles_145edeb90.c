#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145edeb90.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"

void sub_145edeb90(uint8_t a1)
{
    uint32_t v1;

    *(uint8_t *)&g_1488cd918 = 0;
    if (a1 != 0) {
        v1 = 0x3fc00000;
    } else {
        v1 = 0x3f800000;
    }
    *(uint32_u *)&g_146b520b8 = v1;
    return;
}
