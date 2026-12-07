#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420714d0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_1450de4f0.h"

int8_t sub_1420714d0(void *a1, struct s_1420714d0_1 *a2, void *a3, float a4)
{
    uint128_t xmm4;
    struct s_1420714d0_32 *v1;
    struct s_1420714d0_33 *v2;
    uint8_t v3;
    float v4;
    int32_t v5;
    uint128_t v6, v10, v11, v12, v13;
    uint64_t v7, v8, v15;
    void *v9;
    uint32_t v14;
    uint8_t local_28[16];

    if (__builtin_expect(!!((*(uint8_t *)(a1 + 25) & 1) == 0), 1)) {
        return 0;
    }
    v1 = (struct s_1420714d0_32 *)a2->f0x98_64;
    v2 = *(ptr_u *)a3;
    v3 = *(uint8_t *)(a1 + 36);
    sub_1450deea0(a2, (uint32_t)(((uint64_t)a1 - *(uint64_u *)(v1->f0x10_64 + ((uint32_t)v3 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v1->f0x18_64 + ((uint64_t)v3 << 2)), local_28);
    v4 = v2->f0x2a4_f32;
    v5 = v2->f0x2a0_32;
    if (__builtin_expect(!!(v4 > 0.0f), 0)) {
        if (v5 < 1) goto L_142071553;
        v6 = *(uint128_t *)local_28;
        v7 = ((uint64_t)(uint32_t)v5 << 2) + ((uint64_t)(uint32_t)v5 << 3);
        v8 = 0;
        do {
            v9 = (void *)v2 + v8;
            v10 = v_shuffle32x4(v_shuffle32x4(xmm4, (uint128_t)*(uint32_u *)(v9 + 352), 4, 5, 2, 3), (uint128_t)*(uint64_u *)(v9 + 356), 0, 3, 4, 5);
            xmm4 = v_shuffle32x4(v10, v10, 0, 2, 7, 5);
            v11 = v_fsub32x4(v6, xmm4);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            if (v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))) {
                return 0;
            }
            v8 = v8 + 12;
        } while (v7 != v8);
    }
    if (v5 > 19) {
        return 0;
    }
L_142071553:
    v14 = v5 + 1;
    v15 = (uint64_t)v2 + 352 + (int64_t)v5 * 12;
    *(uint32_u *)v15 = *(uint32_u *)local_28;
    *(uint32_u *)(v15 + 4) = *(uint32_u *)&local_28[4];
    *(uint32_u *)(v15 + 8) = *(uint32_u *)&local_28[8];
    *(float_u *)((void *)v2 + ((int64_t)v5 << 2) + 592) = a4;
    v2->f0x2a0_32 = v14;
    if (v5 == 19) {
        return 1;
    }
    return 0;
}
