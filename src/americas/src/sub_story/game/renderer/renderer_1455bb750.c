#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455bb750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140f2bd80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1455bb750(struct s_1455bb750_0 *a1, void *a2, struct s_1455bb750_2 *a3, uint64_t a4)
{
    void *v1, *v7;
    uint128_t v2, v3, v5, v8, v10, v11, v14, v15, v16, v18, v19;
    uint32_t v4, v9;
    uint64_t v6;
    float v12, v13, v17;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint128_t *)((void *)a3 + 16);
        v3 = *(uint128_t *)((void *)a3 + 32);
        v4 = *(uint128_t *)((void *)a3 + 48);
        v5 = *(uint128_t *)(a2 + 32);
        v6 = *(uint64_u *)v1 + 4792;
        v7 = *(ptr_u *)v6;
        v8 = *(uint128_t *)(v7 + 224);
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v7 = *(ptr_u *)v6;
        }
        v9 = v4;
        a4 = (uint32_t)a4;
    } else {
        v7 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
        v3 = *(uint128_t *)((void *)a3 + 32);
        v2 = *(uint128_t *)((void *)a3 + 16);
        v9 = *(uint128_t *)((void *)a3 + 48);
        v5 = *(uint128_t *)(a2 + 32);
        v8 = *(uint128_t *)(v7 + 224);
    }
    v10 = v_fsub32x4(v_fmuladd32x4(v5, v_shuffle32x4((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0), v_fadd32x4(v3, v2)), *(uint128_u *)(v7 + 240));
    v11 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
    v12 = f32_max_x86(a3->f0x40_f32, f32_max_x86(a3->f0x44_f32, a3->f0x48_f32));
    if (a3->f0x0_8 != 0) {
        v13 = v12 * v12;
        v12 = f32_sqrt(v13 + v13);
    }
    v14 = *(uint128_t *)((void *)a3 + 192);
    v15 = v_shuffle32x4(v_fmul32x4(v10, v11), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
    v18 = *(uint128_t *)((void *)a3 + 176);
    a1->f0x0_64 = v10;
    a1->f0x8_32 = (uint32_t)(v10 >> 64);
    a1->f0xc_32 = a4;
    a1->f0x10_64 = v18;
    a1->f0x18_32 = (uint32_t)(v18 >> 64);
    a1->f0x1c_32 = 0;
    a1->f0x20_64 = v14;
    a1->f0x28_32 = (uint32_t)(v14 >> 64);
    v19 = *(uint128_t *)&a3->f0x40_32;
    a1->f0x70_64 = v19;
    a1->f0x78_32 = (uint32_t)(v19 >> 64);
    a1->f0x7c_32 = 0x3f800000;
    a1->f0x80_f32 = v17 - v12;
    a1->f0x84_f32 = v12 + v17;
    *(uint128_u *)((void *)a1 + 48) = v_shuffle32x4(*(uint128_t *)((void *)a3 + 224), v10, 0, 1, 2, 4);
    *(uint128_u *)((void *)a1 + 64) = v_shuffle32x4(*(uint128_t *)((void *)a3 + 240), v10, 0, 1, 2, 5);
    *(uint128_u *)((void *)a1 + 80) = v_shuffle32x4(*(uint128_t *)((void *)a3 + 256), v10, 0, 1, 2, 6);
    *(uint128_u *)((void *)a1 + 96) = *(uint128_t *)((void *)a3 + 112);
    return;
}
