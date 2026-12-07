#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145925d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401037d0.h"
#include "americas/src/sub_story/game/animation/animation_143efb540.h"

void sub_145925d40(struct s_145925d40_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a2 != 0), 0)) {
        a1->f0x6c_f32 = f32_min_x86(1.0f, *(float_u *)&g_14909838c + a1->f0x6c_f32);
    }
    sub_145925d80(a1, 0.8f, 2000); return;
}

int32_t sub_145925d80(struct s_145925d80_0 *a1, float a2, int32_t a3)
{
    uint32_t v1, v2, v3;

    v1 = *(uint32_u *)&g_14abbef40;
    if (__builtin_expect(!!(!(f32_max_x86(0.0f, (float)a3 * a2) > (float)(int64_t)(uint64_t)(a1->f0x48_32 - v1) * a1->f0x4c_f32) && ((a3 != 0) | !(a2 > 0.0f)) != 0), 0)) {
        v2 = v1;
    } else {
        v3 = v1 + a3;
        a1->f0x4c_f32 = a2;
        a1->f0x48_32 = v3;
        v2 = v3;
    }
    return v2;
}
