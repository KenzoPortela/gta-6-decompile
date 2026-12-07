#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a06f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"

void sub_143a06f10(uint32_t a1, uint8_t a2, void *a3)
{
    struct s_143a06f10_32 *v1;
    uint32_t v2, v3, v4, v5, v6;
    void *v7, *v8, *v12, *v22;
    struct s_143a06f10_33 *v9;
    int32_t v10;
    struct s_143a06f10_34 *v11, *v18, *v21;
    uint8_t v13, v15, v25;
    uint64_t v14, v16, v17;
    float v19, v20;
    uint128_t v23, v24, v26, v27;

    *(uint32_u *)a3 = *(uint32_u *)&g_14abb3324;
    if ((a2 & 2) == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14abbe7d8;
    v2 = a1 & 0x1ffff;
    v3 = v1->f0x30_32;
    v4 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    v5 = (v4 >> 17) & 0x3ff;
    v6 = (v4 & v3) ^ v3;
    v7 = (void *)((((a1 >> 22) ^ v5) | v6) == 0 ? v2 * v1->f0x8_32 + v1->f0x0_64 : 0);
    v8 = *(ptr_u *)(v7 + 40);
    v9 = (struct s_143a06f10_33 *)VCALL(v8, 36)(v8, v7, v6, v5);
    if (v9 == NULL) {
        return;
    }
    v10 = v9->f0x1c_32;
    if (v10 < 1) {
        return;
    }
    v11 = (struct s_143a06f10_34 *)v9->f0x30_64;
    v12 = (void *)v9->f0x10_64;
    v13 = v9->f0x3a1_8;
    v14 = (int64_t)v10 << 4;
    v15 = v13 & 8;
    v16 = 0;
    v17 = 0;
    v18 = v11;
    v19 = 0.0f;
    v20 = 0.0f;
    do {
        if ((*(uint8_t *)(v12 + v16 + 10) & 2) == 0 || v15 == 0) {
            if ((v13 & 4) == 0) {
                v21 = v18;
            } else {
                v21 = (void *)v11 + v17 * 80 + 24;
            }
        } else {
            v21 = (void *)v11 + v17 * 80 + 48;
        }
        v22 = (void *)v21->f0x0_64;
        if (v22 == NULL) goto continue_b14;
        v23 = *(uint128_t *)(v22 + 48);
        v24 = *(uint128_t *)(v22 + 64);
        v25 = v18->f0x48_16;
        if (__builtin_expect(!!((v25 & 0x20) != 0), 0)) {
            v26 = v_fsub32x4(v24, v23);
            v20 = f32_fma(as_f32((uint32_t)v26) * as_f32((uint32_t)v_shuffle32x4(v26, v26, 1, 1, 3, 3)), as_f32((uint32_t)v_shuffle64x2(v26, v26, 1, 2)), v20);
        } else if ((v25 & 0x10) == 0) {
            v27 = v_fsub32x4(v24, v23);
            v19 = f32_fma(as_f32((uint32_t)v27) * as_f32((uint32_t)v_shuffle32x4(v27, v27, 1, 1, 3, 3)), as_f32((uint32_t)v_shuffle64x2(v27, v27, 1, 2)), v19);
        }
    continue_b14:
        v16 = v16 + 16;
        v17 = v17 + 1;
        v18 = (void *)v18 + 80;
    } while (v14 != v16);
    if (v20 > v19) {
        *(uint32_u *)a3 = *(uint32_u *)&g_14abb3328;
    }
    return;
}
