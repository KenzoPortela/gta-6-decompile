#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434e95a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/peds/peds_1410382a0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/frontend/frontend_14138ba40.h"
#include "americas/src/sub_story/game/scene/scene_141a01250.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"

void sub_1434e95a0(struct class_146415300 *a1)
{
    struct s_1434e95a0_32 *v1;
    struct s_1434e95a0_33 *v2;
    uint128_t v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    void *v7;
    uint64_t v17;
    struct s_1434e95a0_34 *v18;
    int8_t v19, v20;
    struct s_1434e95a0_36 *v21;
    uint128_t local_58;

    v1 = (struct s_1434e95a0_32 *)a1->f0x2f0_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 2) {
        return;
    }
    if ((uint8_t)(v1->f0xfa_8 - 12) > 2) {
        return;
    }
    v2 = (struct s_1434e95a0_33 *)a1->f0x2f8_64;
    if (v2 == NULL || v2->f0x30_8 != 2) {
        return;
    }
    if ((uint8_t)(v2->f0xfa_8 - 12) > 2) {
        return;
    }
    if ((void *)v2 == v1) {
        v3 = *(uint128_t *)((void *)v2 + 112);
        v4 = *(uint128_t *)((void *)v2 + 64);
        v5 = *(uint128_t *)((void *)v2 + 80);
        v6 = *(uint128_t *)((void *)v2 + 96);
        v7 = (void *)a1 + 576;
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v9 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v3);
        *(uint128_t *)&a1->f0x260_32 = *(uint128_t *)&a1->f0x250_32;
        v10 = a1->f0x250_32;
        v11 = a1->f0x254_32;
        v12 = a1->f0x258_32;
        v13 = a1->f0x268_32;
        v14 = a1->f0x260_32;
        v15 = v_fmuladd32x4(v6, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v9)));
        v16 = a1->f0x264_32;
        *(uint128_t *)&a1->f0x260_32 = v_fmuladd32x4(v6, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v9)));
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v15, *(uint128_u *)v7)) & 7) != 0) {
            *(uint128_t *)v7 = v15;
        }
        v17 = sub_141038460(a1);
        if (v17 != 0) {
            local_58 = *(uint128_t *)v7;
            sub_1451b9ca0(v17 + 48, &local_58);
        }
    } else if ((uint8_t)sub_14138ba40(v1, v2) != 0) {
        v18 = (struct s_1434e95a0_34 *)sub_144e2a320(v2->f0x9c_32);
        v19 = *(uint8_t *)(sub_144e2a320(v1->f0x9c_32) + 25);
        v20 = v18->f0x19_8;
        if (v19 != v20) {
            v21 = (struct s_1434e95a0_36 *)sub_144f97130(48);
            v21->f0x20_64 = 0;
            a1->f0x2b8_64 = (uint64_t)v21;
            v21->f0x10_32 = v19;
            v21->f0x14_32 = v20;
            v21->f0x18_32 = v19;
            sub_141a013d0((void *)v21 + 32, sub_1408309c0(v1));
            *(uint128_t *)a1->f0x2b8_64 = 0;
        }
    }
    return;
}
