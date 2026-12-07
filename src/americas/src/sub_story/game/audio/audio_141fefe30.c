#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fefe30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/control/control_145285440.h"

int32_t sub_141fefe30(void *a1)
{
    uint64_t v1;
    uint128_t local_28;
    uint8_t local_18[16];

    if (a1 == NULL) {
        v1 = 0;
    } else {
        local_28 = *(uint128_t *)(a1 + 112);
        sub_144dc3790(&local_28, local_18);
        v1 = sub_145289370(local_18, 22);
    }
    return v1;
}
