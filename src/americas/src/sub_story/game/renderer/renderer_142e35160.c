#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142e35160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1408e10e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"

int32_t sub_142e35160(struct s_142e35160_0 *a1)
{
    struct s_142e35160_32 *v1;
    void *v2, *v9, *v12, *v21, *v27;
    uint64_t v3, v5, v10, v23;
    uint32_t v4, v7, v8, v13, v20, v22, v25, v26;
    struct s_142e35160_33 *v6;
    uint128_t v11, v14, v15, v16, v17;
    float v18, v19;
    struct s_142e35160_34 *v24;
    uint64_t local_100;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct s_142e35160_32 *)sub_144e24670(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)VCALL(&v1->f0x9e0_64, 1)((void *)v1 + 2528);
    v3 = VCALL(&v1->f0x9e0_64, 2)((void *)v1 + 2528);
    if ((uint64_t)v2 == v3) {
        return 0;
    }
    do {
        v4 = *(uint32_u *)v2;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_142e35256;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 == NULL) goto continue_142e35256;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_142e35256;
        v8 = v6->f0x30_32;
        if ((v7 & v8) != v8) goto continue_142e35256;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_142e35256;
        v10 = (uint32_t)v5 * v6->f0x8_32;
        v11 = *(uint128_t *)((void *)a1 + 112);
        local_100 = v3;
        v12 = v9 + v10;
        v13 = 0;
        for (;;) {
            local_e8 = *(uint128_t *)(v12 + 112);
            sub_144dc3790(&local_e8, &local_d8);
            local_f8 = v11;
            sub_144dc3790(&local_f8, &local_c8);
            v14 = v_fsub32x4(local_d8, local_c8);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = as_f32(rsqrtss((uint32_t)v17));
            v19 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v17)), 0, 32) & insert128(v17, as_u32(f32_fma(f32_fma(-0.5f, v18 * v18 * as_f32((uint32_t)v17), 0.5f), v18, v18) * as_f32((uint32_t)v17)), 0, 32)));
            v20 = v13 + 1 - !(12.0f >= v19);
            if (__builtin_expect(!!(v19 > 22.0f || v20 > 3), 0)) {
                return v20;
            }
            v21 = (void *)local_100;
            v2 = v2 + 4;
            for (;;) {
                if (v2 == v21) {
                    return v20;
                }
                v22 = *(uint32_u *)v2;
                v23 = (uint64_t)v22 & 0x1ffff;
                if (v23 == 0x1ffff) goto continue_142e353ed;
                v24 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3));
                if (v24 == NULL) goto continue_142e353ed;
                v25 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
                if (((v25 >> 17) & 0x3ff) != v22 >> 22) goto continue_142e353ed;
                v26 = v24->f0x30_32;
                if ((v25 & v26) != v26) goto continue_142e353ed;
                v27 = (void *)v24->f0x0_64;
                if (v27 != NULL) break;
            continue_142e353ed:
                v2 = v2 + 4;
            }
            v12 = v27 + (uint32_t)v23 * v24->f0x8_32;
            v13 = v20;
        }
    continue_142e35256:
        v2 = v2 + 4;
    } while ((uint64_t)v2 != v3);
    return 0;
}
