#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1411dd820.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/task/ai_1411dda40.h"

int8_t sub_1411dd820(struct s_1411dd820_0 *a1, struct s_1411dd820_1 *a2)
{
    int64_t v1, v6;
    uint64_t v2, v4, v7, v11;
    int32_t v3;
    void *v5;
    uint32_t v8, v18;
    uint128_t v9, v12, v13, v14, v15, v16;
    float v10, v17;
    uint8_t v19;
    uint8_t local_6a8[52];
    uint32_t local_674;
    uint8_t local_670[520];
    uint128_t local_468;

    v1 = (int32_t)a2->f0x620_32;
    a2->f0x620_32 = 0;
    v2 = sub_140b8fe70(a1->f0x0_32, 0);
    if ((uint32_t)v2 != 1) {
        if ((uint32_t)v2 != 2) {
            a2->f0x4_32 = 0;
            return 0;
        }
        *(uint128_t *)((void *)a2 + 16) = 0;
        a2->f0x4_64 = 2;
        a1->f0x1c_8 = a1->f0x1c_8 & 0xfb;
    } else {
        a1->f0x1c_8 = a1->f0x1c_8 & 0xfb;
        a2->f0x4_32 = 1;
        a2->f0x0_32 = (uint32_t)sub_1411dda40(a1->f0x0_32, &local_674, &local_468, local_670, (void *)a2 + 1584);
        sub_140c47cc0(a1->f0x0_32, a1->f0x4_32);
        a1->f0x1c_8 = (a1->f0x1c_8 & 0xf7) | ((a2->f0x630_8 << 3) & 8);
        v3 = local_674;
        if (((v3 > 0) & (a2->f0x0_32 == 0)) != 1) {
            *(uint128_t *)((void *)a2 + 16) = 0;
            a2->f0x4_64 = 2;
            v2 = (uint32_t)v3;
        } else {
            v4 = (uint64_t)(uint32_t)v3 << 3;
            v5 = (void *)a2 + 16;
            *(uint128_t *)v5 = local_468;
            v6 = 0;
            v7 = 0;
            v8 = 0;
            v9 = *(uint128_t *)v5;
            v10 = 0.0f;
            do {
                if (v6 < v1) {
                    v11 = v7 << 1;
                    *(uint128_t *)((void *)a2 + v11 + 32) = *(uint128_t *)(local_6a8 + v11 + 576);
                    *(uint64_u *)((void *)a2 + v7 + 1056) = *(uint64_u *)(local_6a8 + v7 + 56);
                    v8 = v8 + 1;
                }
                v12 = *(uint128_t *)(local_6a8 + (v7 << 1) + 576);
                v7 = v7 + 8;
                v13 = v_fsub32x4(v12, v9);
                v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v17 = as_f32(rsqrtss((uint32_t)v16));
                v10 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v16)), 0, 32) & insert128(v16, as_u32(f32_fma(f32_fma(-0.5f, v17 * v17 * as_f32((uint32_t)v16), 0.5f), v17, v17) * as_f32((uint32_t)v16)), 0, 32))) + v10;
                v6 = v6 + 1;
                v9 = v12;
            } while (v4 != v7);
            a2->f0x8_f32 = v10;
            *(uint128_t *)v5 = v12;
            a2->f0x620_32 = v8;
            v18 = *(uint32_u *)(local_6a8 + ((uint64_t)(uint32_t)(v3 - 1) << 3) + 56);
            v19 = ((uint8_t)(v18 >> 3) & 0x20) | ((a1->f0x1c_8 & 0xcf) | ((uint8_t)(v18 >> 5) & 0x10));
            a1->f0x1c_8 = v19;
            v2 = ((uint64_t)(v18 >> 3) & 0xffffffffffffff00) | v19;
        }
    }
    a1->f0x0_32 = 0;
    return 1;
}
