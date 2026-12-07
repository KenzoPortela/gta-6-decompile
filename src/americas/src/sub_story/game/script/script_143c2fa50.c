#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2fa50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_143c2fa50(void *a1, struct s_143c2fa50_1 *a2)
{
    uint64_t v1, v2;
    struct s_143c2fa50_32 *v3;
    struct s_144fe4920_0 *v4;
    uint128_t v5, v6, v7;
    uint8_t local_38[16];
    uint8_t local_28[12];

    *(uint128_t *)a1 = 0;
    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_143c2fa50_32 *)sub_1407ba630(local_38);
        if (v3 != NULL) {
            v4 = (struct s_144fe4920_0 *)sub_1450bb780(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_144fe4920(v4, local_28);
                v5 = *(uint32_u *)local_28;
                v6 = *(uint32_u *)&local_28[4];
                v7 = *(uint32_u *)&local_28[8];
                *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)((void *)v3 + 96), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)((void *)v3 + 80), v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)((void *)v3 + 64))));
            }
        }
    }
    return;
}
