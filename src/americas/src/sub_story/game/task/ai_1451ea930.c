#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1451ea930.h"

void sub_1451ea930(float a1, void *a2, uint8_t a3, void *a4, uint64_t a5)
{
    void *v1;
    float v2;

    v1 = (void *)a5;
    v2 = a1 * 0.005f;
    *(float_u *)a4 = v2;
    *(float_u *)v1 = f32_max_x86(v2, a1 * *(float_u *)(a3 == 0 ? (uint64_t)a2 + 316 : (uint64_t)a2 + 336));
    return;
}
