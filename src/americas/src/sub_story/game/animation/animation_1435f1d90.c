#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1435f1d90.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"

float sub_1435f1d90(struct s_1435f1d90_0 *a1)
{
    uint32_t v1, v2;

    if (__builtin_expect(!!(a1->f0xc48_8 != 0), 0)) {
        return 3.4028235e38f;
    }
    v1 = a1->f0xbec_32;
    if (v1 == -1) {
        v2 = 0x7f7fffff;
    } else if (a1->f0x754_32 == 0 || a1->f0xbe4_32 == 0) {
        v2 = 0;
    } else {
        v2 = as_u32(*(float_u *)((void *)a1 + (uint64_t)v1 * 24 + 1880) + 3.5000002f);
    }
    return as_f32(v2);
}
