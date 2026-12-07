#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b030.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b190.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"

void *sub_14536b030(struct class_146699e40 *a1, void *a2)
{
    void *v1, *v14;
    int16_t v2;
    uint32_t v3, v7, v8, v10, v11, v12;
    uint128_t v4, v5, v9, v13;
    struct class_146696f80 *v6;
    uint8_t local_d8[32];
    uint8_t local_b8[16];
    uint128_t local_98;
    uint128_t local_88;

    v1 = (void *)(uint64_t)a1->vt;
    *(ptr_u *)&local_d8[24] = a2;
    v2 = ((uint16_t (*)(FD_ANYARGS))((struct class_146699e40_vtbl *)v1)->vf5)(a1, 0);
    if (v2 >= 1) {
        v3 = 0;
        v4 = 0;
        v5 = 0;
        for (;;) {
            a1->vt->vf6(a1, &local_88, v3);
            *(uint128_t *)local_d8 = local_88;
            v6 = *(ptr_u *)local_d8;
            v7 = *(uint32_u *)&local_d8[8];
            v8 = (uint32_t)sub_14536b190(v6, v7);
            if (v8 == 0) {
                v9 = 0;
                goto continue_b5;
            }
            v10 = 0;
            v9 = 0;
            do {
                sub_1451e9330(v6, v7, local_b8, v10);
                sub_14536b780(*(uint64_u *)&local_b8[8], &local_98);
                v9 = v_fadd32x4(v9, local_98);
                v11 = v10 + 1;
                v10 = v11;
            } while (v8 != v10);
        continue_b5:
            v4 = v_fadd32x4(v9, v4);
            sub_14069e2c0(local_d8, local_b8);
            v5 = v_fmuladd32x4(v9, *(uint128_u *)local_b8, v5);
            v12 = v3 + 1;
            if ((uint16_t)v12 == (uint16_t)v2) {
                v13 = rcpps(v4);
                v14 = *(ptr_u *)&local_d8[24];
                *(uint128_t *)v14 = v_fcmp_une32x4(v4, v4 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v4, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13), v5);
                return v14;
            }
            v3 = v12;
        }
    }
    v4 = 0;
    v5 = 0;
    v13 = rcpps(v4);
    v14 = *(ptr_u *)&local_d8[24];
    *(uint128_t *)v14 = v_fcmp_une32x4(v4, v4 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v4, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13), v5);
    return v14;
}
