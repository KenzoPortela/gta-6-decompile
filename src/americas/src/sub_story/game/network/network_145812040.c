#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145812040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_141295200.h"
#include "americas/src/sub_story/game/frontend/frontend_1416902e0.h"

int8_t sub_145812040(struct s_145812040_0 *a1, void *a2, void *a3, float a4, uint32_t a5, uint32_t a6)
{
    float v1, v11;
    int32_t v2, v3, v10;
    uint128_t v4, v6, v12, v14;
    uint64_t v5, v7, v8, v13, v15, v16;
    uint8_t v9, v17;
    uint8_t local_c1;
    uint8_t local_c0[24];
    uint8_t local_a8[24];
    uint64_t local_90;
    uint128_t local_88;

    v1 = as_f32(a6);
    local_88 = *(uint128_t *)a2;
    local_c1 = (uint8_t)sub_141295200(a1->f0x38_64, &local_88, &local_90);
    v2 = f32_to_i32_trunc(f32_round_ceil(v1));
    *(uint64_u *)&local_c0[16] = local_90;
    if (v2 < 1) {
        v3 = 0;
    } else {
        v4 = *(uint128_t *)a3;
        *(ptr_u *)&local_c0[8] = a3;
        v5 = 1;
        v3 = 0;
        for (;;) {
            v6 = (uint128_t)as_u32(f32_min_x86((float)(int32_t)v5, v1) + a4);
            *(uint128_t *)local_a8 = v_fmuladd32x4(v_fneg32x4(v4), v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)a2);
            if ((uint8_t)sub_141295200(a1->f0x38_64, local_a8, local_c0) == 0) {
                a3 = *(ptr_u *)&local_c0[8];
                break;
            }
            v7 = *(uint64_u *)local_c0;
            v8 = sub_141690980(v7);
            v9 = ((*(uint64_u *)&local_c0[16] == v7) & local_c1) | (uint8_t)v8;
            v3 = v3 + (uint32_t)v9;
            if ((v9 & ((int32_t)v5 < v2)) == 0) {
                a3 = *(ptr_u *)&local_c0[8];
                break;
            }
            v5 = (uint32_t)(v5 + 1);
        }
    }
    v10 = v2 - v3;
    if (v2 <= v3) {
        return v3 >= v2;
    }
    v11 = as_f32(a5);
    v12 = *(uint128_t *)a3;
    *(ptr_u *)&local_a8[16] = a1;
    v13 = 1;
    for (;;) {
        v14 = (uint128_t)as_u32(f32_min_x86((float)(int32_t)v13, v1) + v11);
        *(uint128_t *)local_a8 = v_fmuladd32x4(v12, v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)a2);
        if ((uint8_t)sub_141295200(a1->f0x38_64, local_a8, local_c0) == 0) break;
        v15 = *(uint64_u *)local_c0;
        v16 = sub_141690980(v15);
        v17 = ((*(uint64_u *)&local_c0[16] == v15) & local_c1) | (uint8_t)v16;
        v3 = v3 + (uint32_t)v17;
        if (v17 != 1) break;
        if ((int32_t)v13 < v10) {
            v13 = (uint32_t)(v13 + 1);
            a1 = *(ptr_u *)&local_a8[16];
        } else {
            break;
        }
    }
    return v3 >= v2;
}
