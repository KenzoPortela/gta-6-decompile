#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fac60.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"

float sub_1456fac60(struct s_1456fac60_0 *a1, float a2)
{
    float v1, v3, v4;
    uint32_t v2;

    v1 = a1->f0x6c_f32;
    if (0.0f > a2) {
        v2 = as_u32(v1);
    } else {
        v3 = a2 * 0.1f;
        v4 = a1->f0x68_f32;
        v2 = as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3))), v1 - v4, v4));
    }
    return as_f32(v2);
}
