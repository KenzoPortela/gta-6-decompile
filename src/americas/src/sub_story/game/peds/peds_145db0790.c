#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145db0790.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1406ca240.h"
#include "americas/src/sub_story/game/network/network_1406ca770.h"
#include "americas/src/sub_story/game/task/ai_14172ef40.h"
#include "americas/src/sub_story/game/scene/scene_145854860.h"

void sub_145db0790(struct s_145db0790_0 *a1, struct class_1466e1680 *a2, uint8_t a3, uint8_t a4)
{
    struct s_145db0790_32 *v1;
    void *v2, *v7;
    uint32_t v3, v6;
    uint64_t v4, v11;
    uint128_t v5, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19;

    if ((uint8_t)sub_1406ca240(a1->f0x240_32, (uint8_t)a1->f0x29c_32) != 0) {
        v1 = (struct s_145db0790_32 *)a1->f0x228_64;
        v2 = (void *)v1->f0x30_64;
        v3 = (uint32_t)sub_145854860(v1->f0x20_32, v2, a3);
        v4 = v3 != -1 ? (v3 & 0xf) * 384 + ((uint64_t)(v3 >> 4) * 6160 + (uint64_t)v2) + 16 : 0;
        if (v3 == -1) {
            v5 = 0;
        } else {
            v6 = a4;
            if (*(uint32_u *)(v4 + 164) <= v6) {
                v5 = 0;
            } else {
                v7 = (void *)(v4 + (v6 << 5));
                v8 = *(uint32_u *)(v7 + 176);
                v9 = *(uint32_u *)(v7 + 180);
                v10 = *(uint32_u *)(v7 + 184);
                v11 = a1->f0x8_64 & 0xfffffffffffffff0;
                v12 = *(uint128_t *)(v11 + 112);
                v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v14 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(v11 + 96), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(v11 + 80), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(v11 + 64), v12)));
                v15 = v_shuffle32x4(v14, v12, 0, 1, 2, 7);
                v16 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13), v15));
                v17 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
                v18 = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v12), 0, 1, 2, 7);
                v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v5 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18);
            }
        }
    } else {
        v5 = 0;
    }
    *(uint128_t *)a2 = v5;
    return;
}
