#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143062020.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t sub_143062020(struct s_143062020_0 *a1, void *a2)
{
    uint64_t v1, v4, v5;
    uint128_t v2, v3;
    uint32_t v6;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x8_64;
    if (*(uint8_t *)v1 != 0 || a1->f0x10_64 != (uint64_t)a2) {
        if (a1->f0x18_8 == 0) {
            local_38 = *(uint128_t *)(a2 + 112);
            sub_144dc3790(&local_38, &local_28);
            v2 = v_fsub32x4(*(uint128_t *)((void *)a1 + 32), local_28);
            v3 = v_fmul32x4(v2, v2);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > *(float_u *)&g_1499f7310) {
                return 1;
            }
        }
        v4 = a1->f0x0_64;
        v5 = v4 + 4;
        v6 = *(uint32_u *)v5;
        if (v6 != *(uint32_u *)v4) {
            *(uint32_u *)v5 = v6 + 1;
            *(ptr_u *)(v4 + ((uint64_t)v6 << 3) + 8) = a2;
        }
    } else {
        *(uint8_t *)v1 = 1;
    }
    return 1;
}
