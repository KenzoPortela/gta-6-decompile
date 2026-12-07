#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ab40a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/streaming/streaming_14031fd00.h"
#include "americas/src/sub_story/game/task/ai_14433b2c0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_144ab40a0(struct s_144ab40a0_0 *a1, uint64_t a2, float a3)
{
    uint64_t v1, v2, v4;
    struct s_14031fd00_0 *v3;
    uint32_t local_1c;
    uint8_t local_18[16];

    local_1c = as_u32(a3);
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_14031fd00_0 *)sub_14526e340(local_18);
        if (v3 != NULL) {
            v4 = sub_14433b2c0(v3, a2, &local_1c);
            return v4;
        }
    }
    return 0;
}
