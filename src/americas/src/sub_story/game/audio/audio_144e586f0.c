#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e586f0.h"

void sub_144e586f0(void *a1, void *a2, uint64_t a3)
{
    sub_144e58700(a1, a2, a3); return;
}

void *sub_144e58700(void *a1, void *a2, uint64_t a3)
{
    if (a3 != 16) {
        return memcpy(a1, a2, a3);
    }
    *(uint128_u *)a1 = *(uint128_u *)a2;
    return a1;
}
