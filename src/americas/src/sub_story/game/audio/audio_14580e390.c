#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14580e390.h"
#include "americas/src/sub_story/game/audio/audio_14580e3c0.h"

void sub_14580e390(uint64_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint32_u *)a2 = 0;
        sub_14580e3c0(a2 + 4);
        *(uint128_u *)(a2 + 16) = 0;
    }
    return;
}
