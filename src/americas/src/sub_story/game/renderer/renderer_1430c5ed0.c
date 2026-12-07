#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c5ed0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

uint128_t sub_1430c5ed0(uint128_t a1, struct s_1430c5ed0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x38_32 = 0;
        *(uint128_u *)a2 = 0;
        *(uint128_u *)((void *)a2 + 12) = 0;
        a2->f0x30_32 = 0;
        *(uint128_u *)((void *)a2 + 32) = 0;
        a1 = 0;
    }
    return a1;
}
