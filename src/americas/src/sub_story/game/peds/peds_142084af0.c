#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142084af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_142084af0(void *a1, struct s_142084af0_1 *a2, uint8_t a3)
{
    uint64_t v1, v2;
    struct s_142084af0_32 *v3;
    struct s_144e40a00_0 *v4;
    uint128_t v5, v6, v7, v8, v9, v10;
    uint8_t local_48[16];
    uint128_t local_38;

    *(uint128_t *)a1 = 0;
    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_142084af0_32 *)sub_1407ba630(local_48);
    if (v3 != NULL) {
        v4 = (struct s_144e40a00_0 *)sub_1450bb780(v3->f0x9c_32);
        if (v4 != NULL) {
            sub_144e40a00(v4, a1);
            if (a3 != 0) {
                sub_144e40a00(v4, &local_38);
                v5 = local_38;
                v6 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)((void *)v3 + 64)), 0, 0, 1, 2, 7);
                v7 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)((void *)v3 + 80)), 0, 0, 1, 2, 7);
                v8 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)((void *)v3 + 96)), 0, 0, 1, 2, 7);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v7, 0, 2, 4, 6), v_shuffle32x4(v8, v7, 1, 3, 5, 7));
                v10 = v_fadd32x4(v_shuffle32x4(v6, v7, 0, 2, 4, 6), v_shuffle32x4(v6, v7, 1, 3, 5, 7));
                *(uint128_t *)a1 = v_fadd32x4(v_shuffle32x4(v10, v9, 0, 2, 4, 6), v_shuffle32x4(v10, v9, 1, 3, 5, 7));
            }
        }
    }
    return;
}
