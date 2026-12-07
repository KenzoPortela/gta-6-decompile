#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14206ba80.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/network/network_144f4f7c0.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"

int8_t sub_14206ba80(void *a1, int32_t a2, struct s_14206ba80_2 *a3, void *a4)
{
    struct s_144f4f7c0_1 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint8_t local_c8[64];
    uint8_t local_88[64];

    if (a1 == NULL) {
        return 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) == 0) {
        return 0;
    }
    v1 = (struct s_144f4f7c0_1 *)VCALL(a1, 21)(a1);
    if (v1 == NULL) {
        return 0;
    }
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_88 = 0x3f800000;
    *(uint32_u *)&local_88[20] = 0x3f800000;
    *(uint32_u *)&local_88[40] = 0x3f800000;
    if (a2 < 0) {
        v2 = *(uint128_t *)local_88;
        v3 = *(uint128_t *)&local_88[32];
        v4 = *(uint128_t *)&local_88[16];
        v5 = a3->f0x0_32;
        v6 = v_shuffle32x4(v2, v3, 0, 4, 1, 5);
        v7 = v_shuffle32x4(v4, 0, 0, 4, 1, 5);
        v8 = a3->f0x4_32;
        v9 = a3->f0x8_32;
        *(v256_u *)local_c8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_c8 = 0x3f800000;
        *(uint32_u *)&local_c8[20] = 0x3f800000;
        *(uint32_u *)&local_c8[40] = 0x3f800000;
        v10 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v2, v3, 2, 6, 3, 7), v_shuffle32x4(v4, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v6, v7, 2, 6, 3, 7), v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v6, v7, 0, 4, 1, 5), v_shuffle32x4(v5, v5, 0, 0, 0, 0))));
        v11 = 0;
    } else {
        sub_144f4f7c0(local_88, v1, (uint32_t)a2);
        v12 = *(uint128_t *)local_88;
        v13 = *(uint128_t *)&local_88[32];
        v14 = *(uint128_t *)&local_88[16];
        v15 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)&local_88[48]);
        v16 = v_shuffle32x4(v12, v13, 0, 4, 1, 5);
        v17 = v_shuffle32x4(v14, 0, 0, 4, 1, 5);
        v18 = (uint32_t)v15;
        *(v256_u *)local_c8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_c8 = 0x3f800000;
        *(uint32_u *)&local_c8[20] = 0x3f800000;
        *(uint32_u *)&local_c8[40] = 0x3f800000;
        ((void * (*)(FD_ANYARGS))sub_145026220)(v1, (uint32_t)a2, local_c8,   &v1);
        v10 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v12, v13, 2, 6, 3, 7), v_shuffle32x4(v14, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v16, v17, 2, 6, 3, 7), v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v16, v17, 0, 4, 1, 5), v_shuffle32x4(v18, v18, 0, 0, 0, 0))));
        v11 = *(uint128_t *)&local_c8[48];
    }
    v19 = (uint32_t)v10;
    *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), *(uint128_u *)&local_c8[32], v_fmuladd32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), *(uint128_u *)&local_c8[16], v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)local_c8, v11)));
    return 1;
}
