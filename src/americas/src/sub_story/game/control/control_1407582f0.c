#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1407582f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"

void *sub_1407582f0(struct s_1407582f0_0 *a1, void *a2)
{
    uint128_t v1, v4, v5;
    float v2, v6, v7;
    void *v3;
    uint128_t local_68;
    uint64_t local_58;

    if (__builtin_expect(!!(a1 != NULL), 1)) {
        v1 = *(uint128_t *)a2;
        v2 = 3.4028235e38f;
        v3 = (void *)a1;
        for (;;) {
            local_68 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_68, &local_58);
            v4 = v_fsub32x4((uint128_t)local_58, v1);
            v5 = v_fmul32x4(v4, v4);
            v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
            v7 = f32_min_x86(v6, v2);
            v3 = v2 > v6 ? (void *)a1 : v3;
            a1 = *(ptr_u *)(sub_144e2a320(a1->f0x9c_32) + 40);
            if (a1 == NULL) {
                return v3;
            }
            v2 = v7;
        }
    }
    return NULL;
}
