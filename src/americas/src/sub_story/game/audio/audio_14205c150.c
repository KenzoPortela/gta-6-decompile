#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14205c150.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"

int8_t sub_14205c150(void *a1, uint32_t a2)
{
    uint128_t v1;
    struct s_14205c150_32 *v2;
    float v3;
    uint8_t v4;
    uint128_t local_48;
    uint8_t local_38[12];

    v1 = *(uint128_t *)a1;
    v2 = (struct s_14205c150_32 *)sub_144dd1230(a2);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    if ((v2->f0x10_8 & 1) == 0) {
        return 0;
    }
    if (v2->f0x14_32 == 0) {
        v3 = -100000000.0f;
    } else {
        v3 = as_f32(v2->f0x18_32);
    }
    local_48 = v1;
    sub_144dc3790(&local_48, local_38);
    v4 = 1;
    if (v3 - *(float_u *)&local_38[8] > 0.4f) {
        return v4;
    }
    return 0;
}
