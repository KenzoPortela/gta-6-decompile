#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143828100.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0140.h"
#include "americas/src/sub_story/game/scene/scene_145148c90.h"

uint128_t sub_143828100(uint32_t a1)
{
    struct s_143828100_32 *v1;
    uint128_t v2;

    v1 = (struct s_143828100_32 *)sub_145148c90(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x7c_32;
    }
    return ~insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_14999f06c, as_f32((uint32_t)v2)));
}
