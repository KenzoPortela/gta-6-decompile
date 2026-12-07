#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144aad620.h"
#include "americas/src/sub_story/game/audio/audio_144aad680.h"

void sub_144aad620(void *a1, void *a2, uint128_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a5;
    local_38 = 0;
    local_48 = *(uint128_t *)a2;
    sub_144aad680(&local_28, &local_48, a3, a4, v1, 0, &local_38);
    *(uint128_u *)a1 = local_28;
    return;
}
