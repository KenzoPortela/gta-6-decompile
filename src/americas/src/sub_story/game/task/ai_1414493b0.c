#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1414493b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/network/network_140104090.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"

void sub_1414493b0(uint32_t a1, struct s_1414493b0_1 *a2, void *a3)
{
    struct s_1414493b0_33 *v1;
    uint128_t v2, v3, v4, v5, v8, v9, v10, v11, v12, v13, v14, v15;
    uint16_t v6;
    uint64_t v7;
    uint8_t local_98[64];

    if (a2 == NULL) {
        *(uint64_u *)a3 = 0x3f800000;
        *(uint64_u *)(a3 + 8) = 0;
        *(uint64_u *)(a3 + 16) = 0x3f80000000000000;
        *(uint64_u *)(a3 + 24) = 0;
        *(uint64_u *)(a3 + 32) = 0;
        *(uint64_u *)(a3 + 40) = 0x3f800000;
        *(uint128_t *)(a3 + 48) = 0;
    } else {
        v1 = *(ptr_u *)(a2->f0x8_64 + 32);
        if (v1 == NULL) {
            v2 = 0x3f800000;
            v3 = 0;
            v4 = 0x3f80000000000000;
            v5 = u128(0x3f800000, 0x0);
        } else if ((((uint16_t)a1 == 0xfffe) | (v1->f0x10_8 != 6)) != 0) {
            v2 = 0x3f800000;
            v3 = 0;
            v4 = 0x3f80000000000000;
            v5 = u128(0x3f800000, 0x0);
        } else {
            v6 = (uint16_t)sub_1403dc2f0(a2, (uint16_t)a1);
            if (v6 == 0xffff) {
                v2 = 0x3f800000;
                v3 = 0;
                v4 = 0x3f80000000000000;
                v5 = u128(0x3f800000, 0x0);
            } else {
                v7 = v1->f0x80_64 + ((uint32_t)v6 << 6);
                v2 = *(uint128_t *)v7;
                v3 = *(uint128_t *)(v7 + 48);
                v4 = *(uint128_t *)(v7 + 16);
                v5 = *(uint128_t *)(v7 + 32);
            }
        }
        sub_140104090(local_98, a2, 0);
        v8 = *(uint128_t *)local_98;
        v9 = *(uint128_t *)&local_98[16];
        v10 = (uint32_t)v2;
        v11 = *(uint128_t *)&local_98[32];
        v12 = (uint32_t)v3;
        v13 = v_fmuladd32x4(v8, v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)&local_98[48]);
        v14 = (uint32_t)v4;
        v15 = (uint32_t)v5;
        *(uint128_t *)a3 = v_fmuladd32x4(v11, v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_fmuladd32x4(v9, v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_fmul32x4(v8, v_shuffle32x4(v10, v10, 0, 0, 0, 0))));
        *(uint128_t *)(a3 + 16) = v_fmuladd32x4(v11, v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v9, v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmul32x4(v8, v_shuffle32x4(v14, v14, 0, 0, 0, 0))));
        *(uint128_t *)(a3 + 32) = v_fmuladd32x4(v11, v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v9, v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmul32x4(v8, v_shuffle32x4(v15, v15, 0, 0, 0, 0))));
        *(uint128_t *)(a3 + 48) = v_fmuladd32x4(v11, v_shuffle32x4(v3, v3, 2, 2, 6, 6), v_fmuladd32x4(v9, v_shuffle32x4(v3, v3, 1, 1, 5, 5), v13));
    }
    return;
}
