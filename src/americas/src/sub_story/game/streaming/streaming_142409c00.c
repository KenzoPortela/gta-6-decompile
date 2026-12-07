#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142409c00.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142404dc0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"

int8_t sub_142409c00(void *a1)
{
    uint8_t v1;
    uint128_t v2;
    struct s_142409c00_32 *v3;
    uint128_t local_28;
    uint8_t local_18[16];

    if (a1 == NULL) {
        return 0;
    }
    if (*(uint64_u *)&g_14758fc18 == 0) {
        v1 = 0;
    } else {
        local_28 = *(uint128_t *)(a1 + 112);
        sub_144dc3790(&local_28, local_18);
        ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(local_18,   &v2);
        v3 = *(ptr_u *)&g_14758fc18;
        if (!(v3->f0x8_f32 > as_f32((uint32_t)v2))) {
            v1 = 0;
        } else {
            v1 = 1;
        }
    }
    return v1;
}
