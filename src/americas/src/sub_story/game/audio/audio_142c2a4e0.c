#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142c2a4e0.h"

uint128_t sub_142c2a4e0(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint128_u *)(a2 + 4) = 0;
        a1 = 0;
    }
    return a1;
}
