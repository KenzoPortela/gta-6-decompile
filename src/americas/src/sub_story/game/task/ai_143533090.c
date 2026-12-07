#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143533090.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"

void sub_143533090(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    float v3, v4;

    v1 = sub_144f3aef0(a3);
    if (v1 != 0) {
        v2 = sub_1450e52e0(v1 + 16, 45);
        if ((uint32_t)v2 != 0) {
            v3 = (float)(int64_t)(uint64_t)(uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v2, 45);
            v4 = as_f32((uint32_t)-(int32_t)(v3 * 0.001f != 0.0f) & as_u32(f32_min_x86(1.0f, v3 * 0.002f)));
            *(float_u *)a1 = f32_fma(v4, -3.0f, 4.0f) * *(float_u *)a1;
            *(float_u *)a2 = f32_fma(v4, -0.25f, 1.25f) * *(float_u *)a2;
        }
    }
    return;
}
