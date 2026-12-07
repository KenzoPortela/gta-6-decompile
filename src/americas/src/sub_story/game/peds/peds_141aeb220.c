#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141aeb220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140c485f0.h"
#include "americas/src/sub_story/game/peds/peds_140dd4cc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aeb430.h"

int32_t sub_141aeb220(void *a1, struct s_141aeb220_1 *a2, struct s_141aeb220_2 *a3, struct s_141aeb220_3 *a4)
{
    uint64_t rsi;
    uint32_t v1;
    void *v2;
    uint128_t v3, v4, v5;
    float v6, v7;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((int8_t)a2->f0x14_8 < 0) {
        return v1;
    }
    v2 = (void *)a2 + 48;
    v3 = v_fsub32x4(*(uint128_t *)v2, *(uint128_u *)(a1 + 0x44a0));
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    sub_141aeb320(a3, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32), a4->f0x8_32, (void *)a3 + 12, (void *)a3 + 16);
    local_38 = *(uint128_t *)(a1 + 0x44e0);
    local_48 = *(uint128_t *)v2;
    local_58 = *(uint128_t *)(a1 + 0x44c0);
    if (__builtin_expect(!!((uint8_t)sub_141aeb430(&local_58, &local_48, &local_38, a3) == 0 || (a3->f0x0_8 == 1 && a4->f0x1a_8 == 0)), 0)) {
        v1 = 0;
    }
    return v1;
}

void sub_141aeb320(struct s_141aeb320_0 *a1, float a2, float a3, void *a4, uint64_t a5)
{
    void *v1;
    float v2, v3, v4, v5, v7, v8, v9, v10, v11, v12;
    uint128_t v6;

    v1 = (void *)a5;
    v2 = a1->f0x1c_f32;
    v3 = a1->f0x20_f32;
    v4 = a1->f0x14_f32;
    v5 = a1->f0x18_f32;
    if (!(as_f32((uint32_t)sub_140dd5870(3)) > a3)) {
        v6 = (uint128_t)as_u32(v5);
    } else {
        v7 = a1->f0x2c_f32;
        v2 = v2 * v7;
        v3 = v3 * v7;
        v6 = (uint128_t)as_u32(v5 * a1->f0x28_f32);
        v4 = v4 * a1->f0x24_f32;
    }
    v8 = v3 - v2;
    if (v8 != 0.0f) {
        v9 = a2 - v2;
        if (v9 != 0.0f) {
            v10 = v9 / v8;
            v11 = as_f32((uint32_t)~(int32_t)-(int32_t)(v10 < 0.0f) & as_u32(f32_min_x86(1.0f, v10)));
        } else {
            v11 = 0.0f;
        }
    } else {
        v11 = 0.0f;
    }
    v12 = f32_fma(f32_max_x86(0.0f, v11), as_f32((uint32_t)v6) - v4, v4);
    *(uint32_u *)a4 = insert128(v6, as_u32(v12), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(float_u *)v1 = v12;
    return;
}
