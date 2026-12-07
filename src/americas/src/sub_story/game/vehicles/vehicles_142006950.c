#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142006950.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/audio/audio_14512f280.h"

void sub_142006950(struct s_142006950_0 *a1, struct s_142006950_1 *a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint8_t v2;
    struct s_142006950_32 *v3;
    struct s_142006950_33 *v4;
    uint128_t v5, v6;
    float v7, v8, v9, v10, v11, v12, v13, v14, v15;
    bool v16, v17, v18;

    v1 = (void *)a5;
    if (a2->f0x2c_8 != 0) {
        return;
    }
    if (a1->f0x2c_8 != 0) {
        v2 = 1;
        *(uint8_t *)v1 = v2;
        return;
    }
    if (a1->f0x30_32 != 8192 || a2->f0x30_32 != 8192) {
        return;
    }
    v3 = (struct s_142006950_32 *)sub_14512fe80(a1, a3, 0xffffffff);
    v4 = (struct s_142006950_33 *)sub_14512fe80(a2, a3, 0xffffffff);
    if (v3 == NULL || v4 == NULL) {
        return;
    }
    v5 = *(uint128_t *)(a4 + 416);
    v6 = v_fmul32x4(v5, v5);
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    v9 = v4->f0x34_f32 + 0.3f;
    v10 = f32_max_x86(v4->f0x30_f32 + -0.3f, 0.0f);
    v11 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7));
    if (!(v11 >= v10) || !(v9 >= v11)) {
        v12 = f32_min_x86(as_f32(as_u32(v11 - v9) & 0x7fffffff), as_f32(as_u32(v11 - v10) & 0x7fffffff));
    } else {
        v12 = 0.0f;
    }
    v13 = v3->f0x34_f32 + 0.3f;
    v14 = f32_max_x86(v3->f0x30_f32 + -0.3f, 0.0f);
    if (!(v11 >= v14) || !(v13 >= v11)) {
        v15 = f32_min_x86(as_f32(as_u32(v11 - v13) & 0x7fffffff), as_f32(as_u32(v11 - v14) & 0x7fffffff));
    } else {
        v15 = 0.0f;
    }
    v16 = f32_unordered(v12, 0.0f);
    if (!f32_lessgreater(v12, 0.0f) && !v16) {
        v17 = f32_unordered(v15, 0.0f);
        if (!f32_lessgreater(v15, 0.0f) && !v17) {
            v18 = !(as_f32((uint32_t)((uint128_t)as_u32(v9 - v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > as_f32(as_u32(v13 - v14) & 0x7fffffff));
            v2 = !v18;
            *(uint8_t *)v1 = v2;
            return;
        }
    }
    v18 = !(v12 > v15);
    v2 = !v18;
    *(uint8_t *)v1 = v2;
    return;
}
