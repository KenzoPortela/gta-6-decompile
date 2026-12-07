#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144ae0f70.h"
#include "americas/src/sub_story/game/weapons/weapons_140faa810.h"
#include "americas/src/sub_story/game/task/ai_1451c86b0.h"

int8_t class_1466d2688::vf0(struct s_140fab050_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5;
    uint128_t local_38;

    v1 = *(uint128_t *)a3;
    sub_1451c86b0(a2, &local_38);
    if (a2->f0xa0_32 != 4) {
        v2 = this->f0x8_32;
        v3 = v_fsub32x4(local_38, v1);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), v_shuffle32x4(v2, v2, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 1;
        }
    }
    return 0;
}
