#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ebb60.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"

uint128_t sub_1430ebb60(uint128_t a1, struct s_1430ebb60_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x20_64 = 0;
        *(uint128_u *)((void *)a2 + 16) = 0;
        a1 = 0;
    }
    return a1;
}
