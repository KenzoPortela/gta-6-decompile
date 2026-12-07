#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145252a70.h"
#include "americas/src/sub_story/game/stats/stats_1404e5860.h"
#include "americas/src/sub_story/game/physics/physics_141012b10.h"
#include "americas/src/sub_story/game/physics/physics_144e76ec0.h"
#include "americas/src/sub_story/game/task/ai_145252bd0.h"

int32_t sub_145252a70(struct s_145252a70_0 *a1, struct class_1462064e0 *a2)
{
    uint64_t rsi;
    uint32_t v1;
    uint128_t v2, v7, v8, v9, v11, v12, v13, v14;
    float v3, v5, v6, v10, v15;
    void *v4;
    uint8_t local_e8[128];

    if (a2 == NULL || a1->f0x8_32 != 0x3afe93e) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)((void *)a1 + 144);
        v3 = a1->f0x9c_f32;
        v4 = (void *)a2->f0x70_64;
        v1 = (rsi & 0xffffffffffffff00) | 1;
        v5 = as_f32((uint32_t)sub_144e773b0(a1, 1));
        v6 = v5 * v5;
        v7 = v_fsub32x4(*(uint128_t *)((void *)a2 + 48), v2);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        sub_145252bd0(local_e8, v4, 1);
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        if (v6 > v10) {
            v11 = v_shuffle32x4(v2, v2, 2, 2, 6, 6);
            v12 = v_shuffle32x4(v2, v2, 1, 1, 5, 5);
            v13 = (uint32_t)v2;
            v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
            if ((v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v14, *(uint128_u *)local_e8, v_fmuladd32x4(v12, *(uint128_u *)&local_e8[16], v_fmuladd32x4(v11, *(uint128_t *)&local_e8[32], *(uint128_u *)&local_e8[48]))), v_fmuladd32x4(v14, *(uint128_u *)&local_e8[64], v_fmuladd32x4(v12, *(uint128_u *)&local_e8[80], v_fmuladd32x4(v11, *(uint128_t *)&local_e8[96], *(uint128_u *)&local_e8[112])))), v_shuffle32x4(v2, v2, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return v1;
            }
        }
        v15 = v3 + 13.0f;
        v1 = (rsi & 0xffffffffffffff00) | (uint8_t)(v15 * v15 > v10);
    }
    return v1;
}
