#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434e97c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1410382a0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_1434e8be0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"

void sub_1434e97c0(struct class_146415300 *a1)
{
    struct s_1434e97c0_32 *v1;
    uint32_t v2, v4, v5;
    struct s_1434e97c0_34 *v3, *v21;
    uint128_t v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24;
    void *v11;
    uint64_t v25;
    uint8_t local_59[1];
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1434e97c0_32 *)a1->f0x2f0_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 2) {
        return;
    }
    if ((uint8_t)(v1->f0xfa_8 - 12) > 2) {
        return;
    }
    v2 = *(int8_t *)(sub_144e2a320(v1->f0x9c_32) + 25);
    v3 = (struct s_1434e97c0_34 *)a1->f0x2b8_64;
    v3->f0x18_32 = v2;
    v4 = v3->f0x14_32;
    v5 = v4 - v2;
    if (v4 != v2) {
        sub_1434e8be0(a1, &local_58, v1, v5, local_59);
        *(uint128_t *)a1->f0x2b8_64 = local_58;
        a1->vt->vf135(a1, 0.5f);
    } else {
        v6 = *(uint128_t *)((void *)v1 + 112);
        v7 = *(uint128_t *)&a1->f0x250_32;
        v8 = *(uint128_t *)((void *)v1 + 64);
        v9 = *(uint128_t *)((void *)v1 + 80);
        v10 = *(uint128_t *)((void *)v1 + 96);
        v11 = (void *)a1 + 576;
        *(uint128_t *)&a1->f0x260_32 = v7;
        v12 = a1->f0x254_32;
        v13 = a1->f0x258_32;
        v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v15 = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v6);
        v16 = a1->f0x250_32;
        *(uint128_t *)v3 = v7;
        v17 = a1->f0x260_32;
        v18 = a1->f0x264_32;
        v19 = v_fmuladd32x4(v10, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v15)));
        v20 = a1->f0x268_32;
        *(uint128_t *)&a1->f0x260_32 = v_fmuladd32x4(v10, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v15)));
        v21 = (struct s_1434e97c0_34 *)a1->f0x2b8_64;
        v22 = v21->f0x0_32;
        v23 = v21->f0x4_32;
        v24 = v21->f0x8_32;
        *(uint128_t *)v21 = v_fmuladd32x4(v10, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v15)));
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v19, *(uint128_u *)v11)) & 7) != 0) {
            *(uint128_t *)v11 = v19;
        }
        v25 = sub_141038460(a1);
        if (v25 != 0) {
            local_48 = *(uint128_t *)v11;
            sub_1451b9ca0(v25 + 48, &local_48);
        }
    }
    return;
}
