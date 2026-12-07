#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144aada30.h"
#include "americas/src/sub_story/game/audio/audio_144aad680.h"

void sub_144aada30(void *a1, void *a2, uint128_t a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a5;
    local_18 = *(uint128_u *)a6;
    local_28 = *(uint128_t *)a2;
    sub_144aad680(a1, &local_28, a3, a4, v1, 2, &local_18);
    return;
}
