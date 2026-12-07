#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1420f3f20.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/task/ai_140d74ed0.h"

void sub_1420f3f20(struct s_1420f3f20_0 *a1, void *a2, void *a3, int32_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    uint64_t v7, v8, v9, v10, v11;
    uint8_t local_58[12];
    uint128_t local_48;
    uint128_t local_38;

    local_48 = u128(0x3eaaaaab3eaaaaab, 0x3eaaaaab3eaaaaab);
    local_38 = u128(0x3eaaaaab3eaaaaab, 0x3eaaaaab3eaaaaab);
    sub_140d75250(local_58, &local_38, &local_48);
    if (a4 >= 1) {
        v1 = *(uint32_u *)local_58;
        v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
        v3 = *(uint32_u *)&local_58[4];
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v5 = *(uint32_u *)&local_58[8];
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = (uint64_t)(uint32_t)a4 * 112;
        v8 = 0;
        v9 = 0;
        do {
            v10 = a1->f0x18_64 + v8;
            *(uint128_t *)(a2 + v9) = v_fmuladd32x4(v6, *(uint128_u *)(v10 + 32), v_fmuladd32x4(v4, *(uint128_u *)(v10 + 16), v_fmul32x4(v2, *(uint128_u *)v10)));
            v11 = a1->f0x18_64 + v8;
            v8 = v8 + 112;
            *(uint128_t *)(a3 + v9) = v_fmuladd32x4(v6, *(uint128_u *)(v11 + 80), v_fmuladd32x4(v4, *(uint128_u *)(v11 + 64), v_fmul32x4(v2, *(uint128_u *)(v11 + 48))));
            v9 = v9 + 16;
        } while (v7 != v8);
    }
    return;
}
