#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b27e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_145025b00.h"

int8_t sub_141b27e30(struct s_145025b00_1 *a1, uint32_t a2, void *a3, struct s_141b27e30_3 *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint8_t v2;
    void *v5;
    uint8_t local_68[64];

    sub_145025b00(local_68, a1, a2, 0, 0, 1);
    v1 = *(uint128_t *)local_68;
    v2 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7;
    if (v2 != 7) {
        v3 = *(uint128_t *)&local_68[16];
        v4 = *(uint128_t *)&local_68[32];
        v5 = (void *)a6;
        v6 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)&local_68[48]);
        v7 = v_shuffle32x4(v1, v4, 0, 4, 1, 5);
        v8 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
        v9 = v_shuffle32x4(v_shuffle32x4(v1, v4, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v10 = v_shuffle32x4(v7, v8, 0, 4, 1, 5);
        v11 = v_shuffle32x4(v7, v8, 2, 6, 3, 7);
        v12 = (uint32_t)v6;
        *(uint128_t *)a5 = v_fmuladd32x4(v9, v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmul32x4(v10, v_shuffle32x4(v12, v12, 0, 0, 0, 0))));
        v13 = a4->f0x0_32;
        v14 = a4->f0x4_32;
        v15 = a4->f0x8_32;
        *(uint128_t *)v5 = v_fmuladd32x4(v9, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v10)));
    }
    return v2 != 7;
}
