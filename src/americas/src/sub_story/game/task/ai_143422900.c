#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143422900.h"

int32_t sub_143422900(uint64_t a1, struct s_143422900_1 *a2, void *a3)
{
    *(float_u *)a3 = f32_min_x86(f32_max_x86(f32_fma(*(float_u *)(a2->f0x128_64 + 52), -0.016666668f, 1.3333334f), 0.0f), 1.0f);
    return 2;
}
