#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14372db50.h"
#include "americas/src/sub_story/game/task/ai_142d04030.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1464f0030__vf4(uint64_t a1, struct s_14372db50_1 *a2)
{
    void *v1;
    struct s_142d05330_0 *v2;
    float v3;
    uint128_t v4, v5, v6, v7;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)sub_144e6ea00(a2, 0);
    v2 = (struct s_142d05330_0 *)a2->f0x18_64;
    if (((v2 == NULL) | (v1 == NULL)) == 0) {
        local_4c = 0;
        sub_142d053a0(v2, &local_28, v1, &local_4c);
        local_48 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_48, &local_38);
        v3 = as_f32(local_4c);
        v4 = v_fsub32x4(local_38, local_28);
        v5 = v_fmul32x4(v4, v4);
        v6 = (uint128_t)as_u32(v3 * v3);
        v7 = (uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle32x4(v7, v7, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 1;
        }
    }
    return 0;
}
