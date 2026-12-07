#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140395ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_145025b00.h"

int8_t sub_140395ae0(struct s_145025b00_1 *a1, void *a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8;
    uint8_t v2;
    uint8_t local_68[64];

    sub_145025b00(local_68, a1, 0xffffffff, 0, 0, 1);
    v1 = *(uint128_t *)local_68;
    v2 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7;
    if (v2 != 7) {
        v3 = *(uint128_t *)&local_68[16];
        v4 = *(uint128_t *)&local_68[32];
        v5 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)&local_68[48]);
        v6 = v_shuffle32x4(v1, v4, 0, 4, 1, 5);
        v7 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
        v8 = (uint32_t)v5;
        *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v1, v4, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v6, v7, 2, 6, 3, 7), v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v6, v7, 0, 4, 1, 5), v_shuffle32x4(v8, v8, 0, 0, 0, 0))));
    }
    return v2 != 7;
}
