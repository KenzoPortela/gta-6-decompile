#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1426a3630.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t sub_1426a3630(void *a1, struct s_1426a3630_1 *a2)
{
    float v1;
    uint128_t v2, v3, v4, v5, v6;
    uint128_t local_48;
    uint128_t local_38;

    if (a2 != NULL && (a2->f0x52_8 & 4) != 0) {
        v1 = a2->f0x48_f32;
        v2 = *(uint128_t *)&g_149978350;
        local_48 = *(uint128_t *)a1;
        v3 = (uint128_t)as_u32(v1 * v1);
        sub_144dc3790(&local_48, &local_38);
        v4 = v_fsub32x4(local_38, v2);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), v_shuffle32x4(v3, v3, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
    }
    return 1;
}
