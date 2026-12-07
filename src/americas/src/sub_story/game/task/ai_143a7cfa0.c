#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a7cfa0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_143a7cbb0.h"
#include "americas/src/sub_story/game/task/ai_1450de4f0.h"

int32_t sub_143a7cfa0(void *a1, struct s_143a7cfa0_1 *a2, void *a3)
{
    struct s_143a7cfa0_32 *v1;
    uint8_t v2;
    struct s_143a7cfa0_33 *v3;
    uint64_t v4;
    uint128_t v5, v6, v7, v8;
    float v9;
    uint32_t v10;
    uint8_t local_18[12];

    if (*(int8_t *)(a1 + 8) <= -1 && (*(uint8_t *)(a1 + 26) & 8) == 0) {
        v1 = (struct s_143a7cfa0_32 *)a2->f0x98_64;
        v2 = *(uint8_t *)(a1 + 36);
        sub_1450deea0(a2, (uint32_t)(((uint64_t)a1 - *(uint64_u *)(v1->f0x10_64 + ((uint32_t)v2 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v1->f0x18_64 + ((uint64_t)v2 << 2)), local_18);
        v3 = *(ptr_u *)a3;
        v4 = v3->f0x168_64;
        v5 = v3->f0x164_32;
        v6 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v5, v4, 64, 64), (uint128_t)v4, 0, 2, 5, 7), v5, 0, 1, 2, 4), *(uint128_u *)((void *)v3 + 208));
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        if (v3->f0x170_f32 > v9) {
            v3->f0x170_f32 = v9;
            v10 = *(uint32_u *)&local_18[8];
            v3->f0x164_64 = *(uint64_u *)local_18;
            v3->f0x16c_32 = v10;
            v3->f0x160_8 = 1;
        }
    }
    return 0;
}
