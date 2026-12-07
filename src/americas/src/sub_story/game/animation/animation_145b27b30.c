#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b27b30.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"

void sub_145b27b30(struct s_145b27b30_0 *a1)
{
    int32_t v1, v2;
    float v3, v4;

    v1 = a1->f0x64_32;
    v2 = (v1 < 1) - (uint32_t)v1;
    a1->f0x64_32 = v2;
    v3 = a1->f0x48_f32;
    v4 = (float)v2;
    if (__builtin_expect(!!(as_f32((uint32_t)((uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000))) >= v3 * (v4 + v4) / (float)(int32_t)a1->f0x44_32 + -0.0001f), 0)) {
        a1->f0x68_8 = 1;
    }
    return;
}
