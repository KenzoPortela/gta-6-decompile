#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1429509d0.h"
#include "americas/src/sub_story/game/task/ai_140e4fdc0.h"

uint64_t sub_1429509d0(struct s_1429509d0_0 *a1, uint128_t a2, void *a3, void *a4)
{
    uint32_t v1, v3, v5, v9, v31;
    void *v2, *v12, *v13, *v16, *v21;
    int64_t v4, v6, v10, v22;
    uint64_t v7, v8, v11, v15, v18, v23, v24, v25, v26, v28, v29, v32;
    uint128_t v14, v17, v19, v20, v27, v30;
    uint8_t local_28[24];

    v1 = a1->f0x88_32;
    if ((int32_t)v1 < 1) {
        return v1;
    }
    if ((int32_t)a1->f0x64_32 < 2) {
        return v1;
    }
    if (v1 >= 2) {
        v2 = (void *)a1->f0x80_64;
        v3 = f32_to_i64_trunc(as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32))) * (float)(int64_t)(uint64_t)*(uint32_u *)v2);
        v4 = 1;
        for (;;) {
            v5 = *(uint32_u *)(v2 + (v4 << 2));
            v6 = v3 - v5;
            if (v3 > v5) break;
            v4 = v4 + 1;
            if (v1 == (uint64_t)v4) {
                v7 = v1;
                goto L_b7;
            }
        }
        v8 = (int32_t)v4;
        v9 = *(uint32_u *)(v2 + (v8 << 2) - 4);
        v10 = v9 - v5;
        if (v9 != v5) {
            v11 = v8 - 1;
            v12 = (void *)a1->f0x78_64;
            v13 = v12 + v11 * 12;
            v14 = *(uint32_u *)v13;
            v15 = *(uint64_u *)(v13 + 4);
            v16 = v12 + v4 * 12;
            v17 = *(uint32_u *)v16;
            v18 = *(uint64_u *)(v16 + 4);
            v19 = (uint128_t)as_u32((float)v6 / (float)v10);
            v20 = v_shuffle32x4(v_shuffle32x4(insert128(v17, v18, 64, 64), (uint128_t)v18, 0, 2, 5, 7), v17, 0, 1, 2, 4);
            *(uint128_t *)a3 = v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v14, v15, 64, 64), (uint128_t)v15, 0, 2, 5, 7), v14, 0, 1, 2, 4), v20), v_shuffle32x4(v19, v19, 0, 0, 0, 0), v20);
            v21 = (void *)a1->f0x78_64;
            v22 = a1->f0x88_32;
            v23 = (uint64_t)local_28;
            v4 = (uint32_t)v11;
            v24 = (uint64_t)local_28;
            goto L_b8;
        }
        v25 = a1->f0x78_64 + v4 * 12;
        v26 = *(uint64_u *)(v25 + 4);
        v27 = *(uint32_u *)v25;
        *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(insert128(v27, v26, 64, 64), (uint128_t)v26, 0, 2, 5, 7), v27, 0, 1, 2, 4);
        v21 = (void *)a1->f0x78_64;
        v22 = a1->f0x88_32;
        v23 = (uint64_t)local_28;
        v24 = (uint64_t)local_28;
        goto L_b8;
    }
    v7 = 1;
L_b7:
    v28 = a1->f0x78_64 + v7 * 12;
    v29 = *(uint64_u *)(v28 - 8);
    v30 = *(uint32_u *)(v28 - 12);
    *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(insert128(v30, v29, 64, 64), (uint128_t)v29, 0, 2, 5, 7), v30, 0, 1, 2, 4);
    v31 = a1->f0x88_32;
    v21 = (void *)a1->f0x78_64;
    v22 = v31;
    v23 = (uint64_t)local_28;
    v4 = v31 - 1;
    v24 = (uint64_t)local_28;
L_b8:
    v32 = sub_140e4fdc0(v21, v22, v23, v4);
    *(uint128_t *)a4 = *(uint128_t *)v24;
    return v32;
}
