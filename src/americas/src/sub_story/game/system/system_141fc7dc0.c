#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141fc7dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141832f20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

float sub_141fc7dc0(void *a1, uint32_t a2)
{
    uint128_t v1;
    struct s_141fc7dc0_32 *v2;
    uint32_t v3;
    float v4;
    uint128_t local_48;
    uint8_t local_38[12];

    v1 = *(uint128_t *)a1;
    v2 = (struct s_141fc7dc0_32 *)sub_144e63d10(a2);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = v2->f0xb58_f32;
        local_48 = v1;
        sub_144dc3790(&local_48, local_38);
        v3 = as_u32(f32_max_x86(v4 - *(float_u *)&local_38[8], 0.0f));
    }
    return as_f32(v3);
}
