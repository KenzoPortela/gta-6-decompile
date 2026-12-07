#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144fc5f20.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5fd0.h"

uint128_t sub_144fc5f20(void *a1, void *a2)
{
    uint128_t v1, v2;
    uint128_t local_28;
    uint128_t local_18;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)(a1 + 80);
        local_28 = *(uint64_u *)a2;
        local_18 = v2;
        v1 = sub_144fc5fd0(&local_18, &local_28);
    }
    return v1;
}
