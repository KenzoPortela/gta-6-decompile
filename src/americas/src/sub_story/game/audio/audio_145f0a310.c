#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f0a310.h"

uint128_t sub_145f0a310(uint64_t a1, void *a2)
{
    uint128_t v1;

    v1 = v_shuffle32x4(0, *(uint128_u *)a2, 0, 1, 6, 3);
    *(uint128_t *)a2 = v1;
    return v1;
}
