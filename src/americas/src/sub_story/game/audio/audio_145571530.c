#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145571530.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"

void sub_145571530(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_144de7c70(a2);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        local_28 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_28, a1);
    } else {
        *(uint128_t *)a1 = *(uint128_t *)a3;
    }
    return;
}
