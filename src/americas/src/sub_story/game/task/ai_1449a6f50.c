#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449a6f50.h"

void sub_1449a6f50(struct s_1449a6f50_0 *a1)
{
    float v1;
    bool v2;

    v1 = a1->f0x414_f32;
    v2 = f32_unordered(v1, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v1, 0.0f) || v2), 0)) {
        a1->f0x414_32 = 0;
        a1->f0x2c0_8 = 1;
    }
    return;
}
