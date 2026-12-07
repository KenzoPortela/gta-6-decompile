#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1425c9ff0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"

uint128_t sub_1425c9ff0(uint128_t a1, struct s_1425c9ff0_1 *a2)
{
    if (a2 != NULL) {
        *(uint128_u *)((void *)a2 + 12) = 0;
        *(uint128_t *)a2 = 0;
        a2->f0x1c_32 = 0xffffffff;
        a2->f0x20_8 = 1;
        a1 = 0;
    }
    return a1;
}
