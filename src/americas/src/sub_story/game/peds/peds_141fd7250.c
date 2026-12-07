#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fd7250.h"
#include "americas/src/sub_story/game/task/ai_1400685d0.h"
#include "americas/src/sub_story/game/control/control_1408d7e10.h"

float sub_141fd7250(struct s_141fd7250_0 *a1, void *a2)
{
    uint32_t v1;
    uint128_t v2;
    uint32_t local_14;

    if (__builtin_expect(!!((a1->f0xa0_8 & 1) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)a2;
        sub_1408d7e10(a1, &local_14, v2, v_shuffle32x4(v2, v2, 1, 1, 3, 3));
        v1 = *(uint32_u *)(a1->f0x48_64 + (uint64_t)local_14 * 40 + 36);
    }
    return as_f32(v1);
}
