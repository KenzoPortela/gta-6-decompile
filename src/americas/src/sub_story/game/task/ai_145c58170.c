#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c58170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_145025b00.h"

int8_t sub_145c58170(struct s_145025b00_1 *a1, uint32_t a2, struct s_145c58170_2 *a3, void *a4)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9;
    uint8_t v2;
    uint8_t local_58[48];

    sub_145025b00(local_58, a1, a2, 0, 0, 1);
    v1 = *(uint128_t *)local_58;
    v2 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7;
    if (v2 != 7) {
        v3 = *(uint128_t *)&local_58[16];
        v4 = *(uint128_t *)&local_58[32];
        v5 = v_shuffle32x4(v1, v4, 0, 4, 1, 5);
        v6 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
        v7 = a3->f0x0_32;
        v8 = a3->f0x4_32;
        v9 = a3->f0x8_32;
        *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v1, v4, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v5, v6, 2, 6, 3, 7), v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v5, v6, 0, 4, 1, 5), v_shuffle32x4(v7, v7, 0, 0, 0, 0))));
    }
    return v2 != 7;
}
