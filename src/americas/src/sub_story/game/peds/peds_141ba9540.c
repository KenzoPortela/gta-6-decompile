#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141ba9540.h"
#include "americas/src/sub_story/game/control/control_140bbeae0.h"
#include "americas/src/sub_story/game/control/control_140bbecd0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t sub_141ba9540(void *a1, void *a2, void *a3)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v9;
    uint128_t v5, v6, v7, v8;
    uint128_t local_88;
    uint128_t local_78;

    *(uint64_u *)a3 = 0;
    if (*(uint16_u *)&g_14a1e8718 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        do {
            v3 = v2 << 3;
            v4 = sub_140bbecd0(*(uint64_u *)(*(uint64_u *)&g_14a1e8710 + v3));
            if (v4 == 0) goto continue_b3;
            v5 = *(uint128_u *)a1;
            local_88 = *(uint128_t *)(v4 + 112);
            sub_144dc3790(&local_88, &local_78);
            v6 = v_fsub32x4(local_78, v5);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            if (400.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) {
                *(uint64_u *)a3 = v4;
                *(uint64_u *)a2 = *(uint64_u *)(*(uint64_u *)&g_14a1e8710 + v3);
            }
        continue_b3:
            v9 = *(uint16_u *)&g_14a1e8718;
            v2 = v2 + 1;
        } while (v2 < v9);
        v1 = *(uint64_u *)a3 != 0;
    }
    return v1;
}
