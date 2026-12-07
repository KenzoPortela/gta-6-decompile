#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d06c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140676520.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"

void sub_142d06c40(struct s_142d06c40_0 *a1)
{
    struct s_142d06c40_32 *v1;
    struct s_142d06c40_33 *v2;
    float v3, v4;
    uint128_t local_38;
    uint8_t local_28[12];

    v1 = (struct s_142d06c40_32 *)a1->f0x150_64;
    v2 = (struct s_142d06c40_33 *)sub_144dd1230(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    local_38 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_38, local_28);
    v3 = *(float_u *)&local_28[8];
    if (v2->f0x14_32 == 0) {
        v4 = -100000000.0f;
    } else {
        v4 = v2->f0x18_f32;
    }
    a1->f0x115_8 = 1.0f > as_f32((uint32_t)((uint128_t)as_u32(v3 - v4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    a1->f0x116_8 = 0;
    return;
}
