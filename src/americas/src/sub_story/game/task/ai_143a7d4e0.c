#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a7d4e0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_1450de4f0.h"

int8_t sub_143a7d4e0(struct s_143a7d4e0_0 *a1, struct s_143a7d4e0_1 *a2, void *a3)
{
    struct s_143a7d4e0_32 *v1;
    int32_t v2, v13;
    struct s_143a7d4e0_33 *v3;
    uint8_t v4;
    uint32_t v5, v7, v8, v10, v20;
    void *v6, *v14, *v21;
    uint128_t v9, v16, v17, v18, v19;
    float v11, v12;
    uint64_t v15;
    uint8_t local_58[16];

    if (a1 == NULL) {
        return 0;
    }
    if ((a1->f0x18_32 & 0x20000200) != 0) {
        return 0;
    }
    v1 = *(ptr_u *)a3;
    v2 = v1->f0x4a4_32;
    if (v2 > 31) {
        return 1;
    }
    v3 = (struct s_143a7d4e0_33 *)a2->f0x98_64;
    v4 = a1->f0x24_8;
    v5 = a2->f0xc8_32;
    v6 = (void *)v1 + 420;
    v7 = (uint32_t)(((uint64_t)a1 - *(uint64_u *)(v3->f0x10_64 + ((uint32_t)v4 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v3->f0x18_64 + ((uint64_t)v4 << 2));
    v8 = *(uint32_u *)(a2->f0xe0_64 + 24);
    sub_1450deea0(a2, v7, local_58);
    if (v2 == 0) {
        v9 = *(uint64_u *)local_58;
        v10 = *(uint32_u *)&local_58[8];
    } else {
        v11 = v1->f0x198_f32;
        v9 = *(uint128_t *)local_58;
        v12 = v11 * v11;
        v10 = *(uint32_u *)&local_58[8];
        v13 = 0;
        do {
            v14 = v6 + (int64_t)v13 * 24;
            v15 = *(uint64_u *)(v14 + 4);
            v16 = *(uint32_u *)v14;
            v17 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v16, v15, 64, 64), (uint128_t)v15, 0, 2, 5, 7), v16, 0, 1, 2, 4), v9);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            if (v12 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)))) {
                return 0;
            }
            v20 = v13 + 1;
            v13 = v20;
        } while (v2 != v13);
    }
    v1->f0x4a4_32 = v2 + 1;
    v21 = v6 + (int64_t)v2 * 24;
    *(uint64_u *)v21 = v9;
    *(uint32_u *)(v21 + 8) = v10;
    *(uint32_u *)(v21 + 12) = v5;
    *(uint32_u *)(v21 + 16) = v7;
    *(uint32_u *)(v21 + 20) = v8;
    return 0;
}
