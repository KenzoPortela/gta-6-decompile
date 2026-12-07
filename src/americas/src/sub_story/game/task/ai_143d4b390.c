#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143d4b390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/frontend/frontend_14521f310.h"

void sub_143d4b390(uint32_t a1, void *a2, void *a3, uint8_t a4, uint32_t a5, uint32_t a6)
{
    struct s_143d4b390_32 *v1;
    uint32_t v2, v3, v4;
    void *v5, *v8;
    float v6, v7, v9, v10;
    uint128_t v11;
    uint128_t local_28;
    uint128_t local_18;

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = *(ptr_u *)&g_14a1e8388;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) <= 0x1ffff) {
        v4 = v1->f0x30_32;
        if ((v3 & v4) == v4) {
            v5 = (void *)v1->f0x0_64;
            if (v5 != NULL) {
                v6 = as_f32(a6);
                v7 = as_f32(a5);
                v8 = v5 + v2 * v1->f0x8_32;
                v9 = v7 + v7;
                v10 = v6 + v6;
                *(uint128_t *)(v8 + 224) = *(uint128_t *)a3;
                *(uint8_t *)(v8 + 20) = a4;
                *(float_u *)(v8 + 212) = v9;
                *(float_u *)(v8 + 208) = v10;
                *(uint128_t *)(v8 + 240) = *(uint128_t *)a2;
                v11 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0), *(uint128_t *)a3, *(uint128_u *)a2);
                *(uint128_t *)(v8 + 48) = v11;
                local_28 = *(uint128_t *)a3;
                local_18 = v11;
                sub_14521f310(v8 + 80, &local_18, &local_28, v9, v10, 1);
            }
        }
    }
    return;
}
