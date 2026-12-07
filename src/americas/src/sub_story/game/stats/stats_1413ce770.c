#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1413ce770.h"
#include "americas/src/sub_story/game/stats/stats_1413ce7c0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"

void sub_1413ce770(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint128_t v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = sub_144e929d0(a2);
    if (v1 == 0) {
        *(uint128_t *)a1 = 0;
    } else {
        v2 = *(uint128_t *)(v1 + 48);
        local_28 = *(uint128_t *)(v1 + 64);
        local_18 = v2;
        sub_1413ce7c0(a1, &local_18, &local_28);
    }
    return;
}
