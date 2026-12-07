#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1426e47f0.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"

float class_146532670__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    float v1, v2;

    v1 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14a951bd8 * 0.7f;
    *(float_u *)a4 = v1;
    v2 = f32_min_x86(1.0f, v1);
    *(float_u *)a3 = v2;
    return v2;
}
