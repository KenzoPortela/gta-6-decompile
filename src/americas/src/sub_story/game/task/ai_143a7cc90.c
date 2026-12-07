#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a7cc90.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_1450de4f0.h"

int8_t sub_143a7cc90(struct s_143a7cc90_0 *a1, struct s_143a7cc90_1 *a2, void *a3)
{
    struct s_143a7cc90_32 *v1;
    struct s_143a7cc90_33 *v2;
    uint8_t v3;
    uint32_t v4, v5;
    uint128_t v6, v7, v8;
    float v9;
    uint128_t local_28;

    if ((a1->f0x8_8 & 8) != 0) {
        return 0;
    }
    v1 = *(ptr_u *)a3;
    v2 = (struct s_143a7cc90_33 *)a2->f0x98_64;
    v3 = a1->f0x24_8;
    if (v1->f0x174_32 != a1->f0x0_32) {
        v4 = (uint32_t)(((uint64_t)a1 - *(uint64_u *)(v2->f0x10_64 + ((uint32_t)v3 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v2->f0x18_64 + ((uint64_t)v3 << 2));
    } else {
        v5 = (uint32_t)(((uint64_t)a1 - *(uint64_u *)(v2->f0x10_64 + ((uint32_t)v3 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v2->f0x18_64 + ((uint64_t)v3 << 2));
        if (v5 == v1->f0x170_32) {
            v1->f0x16c_32 = 0;
            return 1;
        }
        v4 = v5;
    }
    sub_1450deea0(a2, v4, &local_28);
    v6 = v_fsub32x4(local_28, *(uint128_u *)((void *)v1 + 208));
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = f32_min_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))), v1->f0x16c_f32);
    v1->f0x16c_f32 = v9;
    if (9.0f >= v9) {
        return 1;
    }
    return 0;
}
