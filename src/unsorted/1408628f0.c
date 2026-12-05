#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408628f0.h"
#include "unsorted/140001000.h"
#include "unsorted/1455db8cc.h"

void sub_1408628f0(uint128_t a1, uint128_t a2, uint64_t a3)
{
    void *v1;
    uint64_t v2;
    struct s_1408628f0_35 *v3;
    uint128_t v4;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4792;
        v3 = *(ptr_u *)v2;
        v4 = v3->f0x6d0_32;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = *(ptr_u *)v2;
        }
        a3 = (uint32_t)a3;
    } else {
        v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
        v4 = v3->f0x6d0_32;
    }
    sub_1408629d0(v4, v3->f0x6d4_32, a1, a2, (uint8_t)a3);
    return;
}

void sub_1408629d0(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint8_t a5)
{
    float v1, v2, v3, v4, v5, v6, v8, v9;
    struct s_1408629d0_35 *v7;

    v1 = as_f32((uint32_t)a2) - as_f32((uint32_t)a1);
    v2 = as_f32((uint32_t)v_select32x4(insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) < as_f32((uint32_t)a1)), 0, 32), a1, insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2), as_f32((uint32_t)a4))), 0, 32)));
    v3 = as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < as_f32((uint32_t)a1)), 0, 32), a1, insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2), as_f32((uint32_t)a3))), 0, 32)));
    if (a5 != 0) {
        v4 = 1.1754944e-38f;
    } else {
        v4 = 0.0f;
    }
    v5 = f32_max_x86((as_f32((uint32_t)a1) - v2) * as_f32((uint32_t)a2) / (v2 * v1) + 1.0f, v4);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = (as_f32((uint32_t)a1) - v3) * as_f32((uint32_t)a2) / (v3 * v1) + 1.0f;
    v7 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v8 = v7->f0x12370_f32;
    if (v8 == v5) {
        v9 = v7->f0x12374_f32;
        if (v9 == v6) {
            return;
        }
    }
    if (!(1.0f >= v6) || !(v5 >= 0.0f) || !(v6 > v5)) {
        v5 = 0.0f;
        v6 = 1.0f;
    }
    v7->f0x12370_f32 = v5;
    v7->f0x12374_f32 = v6;
    v7->f0x12523_8 = v7->f0x12523_8 | 0x40;
    return;
}
