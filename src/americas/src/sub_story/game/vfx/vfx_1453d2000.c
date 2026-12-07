#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d2000.h"
#include "americas/src/sub_story/game/task/ai_142cf3a40.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d2170.h"

void sub_1453d2000(struct s_1453d2170_0 *a1, struct s_1453d2000_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v3;
    uint32_t v2, v6;
    uint64_t v4, v5, v8, v9;
    int32_t v7;
    uint128_t v10, v11, v12, v13;
    uint32_t local_5c;

    v1 = (void *)a5;
    v2 = *(uint32_u *)v1 << 5;
    local_5c = v2;
    if (a2->f0x84_16 == 0) {
        return;
    }
    v3 = (void *)a6;
    v4 = 0;
    v5 = 4;
    v6 = v2;
    do {
        v7 = *(uint32_u *)v3;
        if (v7 > 31) {
            sub_1453d2170(a1, a4, v1, v3, 0, &local_5c);
            v8 = *(uint32_u *)v3;
            v6 = local_5c;
        } else {
            v8 = (uint32_t)v7;
        }
        v4 = v4 + 1;
        v9 = a2->f0xb0_64 + v5;
        v10 = (uint128_t)as_u32((float)f64_fma((double)(int32_t)*(int16_u *)(v9 - 2), (double)a2->f0x94_f32, (double)a2->f0xa4_f32));
        v11 = (uint128_t)as_u32((float)f64_fma((double)(int32_t)*(int16_u *)v9, (double)a2->f0x98_f32, (double)a2->f0xa8_f32));
        v12 = (uint128_t)as_u32((float)f64_fma((double)(int32_t)*(int16_u *)(v9 - 4), (double)a2->f0x90_f32, (double)a2->f0xa0_f32));
        v13 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(a3 + 32), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(a3 + 16), v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_t *)a3, *(uint128_u *)(a3 + 48))));
        *(uint32_u *)v3 = v8 + 1;
        *(uint128_t *)(a4 + ((int64_t)(int32_t)((uint32_t)v8 + v6) << 4)) = v13;
        v5 = v5 + 6;
    } while (v4 < a2->f0x84_16);
    return;
}
