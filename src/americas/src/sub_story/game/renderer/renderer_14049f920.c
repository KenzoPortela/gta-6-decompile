#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14049f920.h"
#include "americas/src/sub_story/game/renderer/renderer_14049f980.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"

int8_t sub_14049f920(void *a1)
{
    uint128_t v1;
    bool v2;
    uint128_t local_38;
    uint128_t local_28;

    if (a1 == NULL) {
        local_38 = 0;
    } else {
        local_28 = *(uint128_t *)(a1 + 112);
        sub_144dc3790(&local_28, &local_38);
    }
    ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(&local_38,   &v1);
    v2 = as_f32((uint32_t)sub_14049f980()) > as_f32((uint32_t)v1);
    return v2;
}
