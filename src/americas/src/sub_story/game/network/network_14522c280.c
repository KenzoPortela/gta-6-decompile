#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14522c280.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/peds/peds_14038da30.h"
#include "americas/src/sub_story/game/peds/peds_14038dfc0.h"
#include "americas/src/sub_story/game/peds/peds_14038e030.h"
#include "americas/src/sub_story/game/audio/audio_1410e4230.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c450.h"

int8_t sub_14522c280(struct s_14522c280_0 *a1)
{
    struct s_14522c280_33 *v1;
    struct s_14522c280_32 *v2;
    void *v3;
    struct s_14522c280_34 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint128_t local_e8;
    uint8_t local_d8[32];
    uint8_t local_a8[64];

    if (a1->f0xc8_8 != 0) {
        return 1;
    }
    v1 = *(ptr_u *)a1->f0x40_64;
    v2 = (struct s_14522c280_32 *)sub_14522c450(v1->f0x9c_32);
    if (v2 == NULL) {
        return 1;
    }
    v3 = (void *)v2->f0x10_64;
    if (v3 == NULL) {
        return 1;
    }
    sub_14038dfc0(v3 + 320, local_d8, 1, 0);
    v4 = (struct s_14522c280_34 *)v1->f0x20_64;
    if (v4 == NULL) {
        v5 = VCALL(v1, 66)(v1);
        v6 = 0;
    } else {
        v6 = *(uint128_t *)((void *)v4 + 32);
        v5 = v4->f0x2c_32;
    }
    v7 = *(uint128_t *)&local_d8[16];
    v8 = *(uint32_u *)&g_149a62e1c;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v11 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v7);
    v12 = *(uint128_t *)&g_149a62e10;
    v13 = v_fadd32x4(v12, v12);
    v14 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
    v15 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
    v16 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    v17 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
    v18 = *(uint128_t *)&g_149a62e00;
    v19 = v_fmuladd32x4(v15, v13, v_fmul32x4(v16, v9));
    v20 = v_fmuladd32x4(v_fneg32x4(v9), v17, v_fmul32x4(v14, v13));
    local_e8 = v_shuffle32x4(v_fadd32x4(v11, v6), v5, 0, 1, 2, 4);
    v21 = v_fmuladd32x4(v_fneg32x4(v17), v15, v_fneg32x4(v_fmuladd32x4(v14, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_a8 = v_shuffle32x4(v20, v_shuffle32x4(v21, v19, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_a8[16] = v_shuffle32x4(v19, v_shuffle32x4(v20, v21, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_a8[32] = v_shuffle32x4(v21, v_shuffle32x4(v19, v20, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_a8[48] = v18;
    if ((uint8_t)sub_14038e030(local_a8, &local_e8) != 0) {
        a1->f0xc8_8 = a1->f0xc8_8 | 1;
        *(uint128_t *)((void *)a1 + 16) = v11;
        *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)local_d8;
    }
    return 1;
}
