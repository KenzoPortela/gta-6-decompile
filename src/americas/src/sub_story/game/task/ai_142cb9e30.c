#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cb9e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

float sub_142cb9e30(void *a1, uint32_t a2)
{
    float v1;
    bool v2;

    if (*(uint32_u *)(a1 + 40) > a2) {
        v1 = *(float_u *)(a1 + ((uint64_t)a2 << 2) + 8);
        v2 = f32_unordered(v1, 0.0f);
        if (__builtin_expect(!!(f32_lessgreater(v1, 0.0f) || v2), 0)) {
            return f32_fma((float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40, 0.001f, -v1);
        }
    }
    return 3.4028235e38f;
}
