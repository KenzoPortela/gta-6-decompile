#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a6f790.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/task/ai_141026440.h"
#include "americas/src/sub_story/game/task/SpatialNav.h"
#include "americas/src/sub_story/game/task/ai_14257e420.h"

int8_t sub_143a6f790(struct s_143a6f790_0 *a1)
{
    uint32_t v1, v5, v7, v9, v11, v12, v13, v14, v15, v16, v17, v29;
    struct s_143a6f790_32 *v2;
    struct s_14257cf90_0 *v3;
    struct s_14257a7f0_0 *v4;
    float v6, v27, v30;
    uint64_t v8, v10;
    uint128_t v18, v19, v21, v22, v23, v24, v25, v26;
    bool v20;
    struct s_14257a7f0_0 *v28;
    v256_t v31, v32;
    void *v33, *v34, *v35;
    uint8_t local_208[56];
    uint32_t local_1d0;
    uint8_t local_1cc[40];
    uint32_t local_19c;
    uint128_t local_198;
    uint8_t local_188[48];
    uint8_t local_158[48];
    uint128_t local_128;
    uint32_t local_118;

    if ((a1->f0xe4_8 & 3) == 0) {
        return 0;
    }
    local_128 = a1->f0xd0_64;
    sub_14257e190(&local_19c, &local_128);
    v1 = local_19c;
    v2 = (struct s_143a6f790_32 *)sub_14257cf90(((struct class_1461fd4e0 *)(*(uint64_u *)&g_1491f9190)), v1);
    *(uint32_u *)&local_1cc[36] = 0;
    ((struct class_1461fd5e0 *)(&local_118))->sub_14257e420(v1, 0xffffffff, 0xffffffff);
    *(uint32_u *)&local_1cc[4] = local_118;
    ((struct class_1461fd5e0 *)(&local_118))->sub_14257e420(v1, 0, 0xffffffff);
    *(uint32_u *)&local_1cc[8] = local_118;
    ((struct class_1461fd5e0 *)(&local_118))->sub_14257e420(v1, 1, 0xffffffff);
    *(uint32_u *)&local_1cc[12] = local_118;
    ((struct class_1461fd5e0 *)(&local_118))->sub_14257e420(v1, 0xffffffff, 0);
    *(uint32_u *)&local_1cc[16] = local_118;
    ((struct class_1461fd5e0 *)(&local_118))->sub_14257e420(v1, 1, 0);
    *(uint32_u *)&local_1cc[20] = local_118;
    ((struct class_1461fd5e0 *)(&local_118))->sub_14257e420(v1, 0xffffffff, 1);
    *(uint32_u *)&local_1cc[24] = local_118;
    ((struct class_1461fd5e0 *)(&local_118))->sub_14257e420(v1, 0, 1);
    *(uint32_u *)&local_1cc[28] = local_118;
    ((struct class_1461fd5e0 *)(&local_118))->sub_14257e420(v1, 1, 1);
    *(uint32_u *)&local_1cc[32] = local_118;
    ((struct class_1461fd5e0 *)((struct class_1461fd5e0 *)&local_118))->ctor(55);
    v3 = ((struct class_1461fd4e0 *)(*(ptr_u *)&g_1491f9190));
    local_1d0 = 0x7f7fffff;
    v4 = (struct s_14257a7f0_0 *)sub_14257cf90(v3, v1);
    if (v4 == NULL) {
        v5 = 0;
        v6 = 3.4028235e38f;
    } else {
        v7 = a1->f0xe0_32;
        *(uint128_t *)local_158 = *(uint128_t *)&a1->f0xd0_64;
        v8 = ((struct class_1461fd5e0 *)(&local_118))->sub_14257e200(local_158, &local_1d0, v4, ((uint64_t)(local_188)), ((uint64_t)(&local_1d0)), v7);
        v6 = as_f32(local_1d0);
        if ((uint8_t)v8 == 0) {
            v5 = 0;
        } else {
            if (v6 == 0.0f) {
                v9 = v1;
                goto L_b24;
            }
            v5 = v1;
        }
    }
    v10 = 0;
    v9 = v5;
    do {
        v11 = *(uint32_u *)(local_208 + (v10 << 2) + 64);
        if (v11 == 0) goto continue_b22;
        v12 = v2->f0x38_32;
        v13 = (v11 >> 9) & 0x1ff;
        v14 = v11 & 0x1ff;
        v15 = (v12 >> 9) & 0x1ff;
        v16 = v12 & 0x1ff;
        v17 = v14 - v16;
        if (v17 + 1 <= 2 && v13 - v15 == -1) goto continue_b22;
        if (v14 != v16 || v13 != v15) {
            v18 = *(uint128_t *)(((char *)((void *)v2)) + 64);
            v19 = *(uint128_t *)&a1->f0xd0_64;
            v20 = v14 == v16;
            v21 = v17 >> 31;
            v22 = v_fsub32x4(v19, v_select32x4(v_shl32x4(v_shuffle8x16((uint128_t)v20, (uint128_t)v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), v19, v_select32x4(v_shl32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), 31), v18, v_fadd32x4(v18, u128(0x4300000043000000, 0x4300000043000000)))));
            v23 = v_fmax_x86_32x4(v22 ^ u128(0x8000000080000000, 0x8000000080000000), v22);
            if (as_f32((uint32_t)v23) > v6) goto continue_b22;
            if (as_f32((uint32_t)v_shuffle32x4(v23, v23, 1, 1, 3, 3)) > v6) goto continue_b22;
            if (!v20 && v13 != v15) {
                v24 = v_fsub32x4(v19, v_shuffle32x4(v23, v23, 0, 1, -1, 4));
                v25 = v_fmul32x4(v24, v24);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = as_f32(rsqrtss((uint32_t)v26));
                if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v26)), 0, 32) & insert128(v26, as_u32(f32_fma(f32_fma(-0.5f, v27 * v27 * as_f32((uint32_t)v26), 0.5f), v27, v27) * as_f32((uint32_t)v26)), 0, 32))) > v6) goto continue_b22;
            }
        }
        v28 = (struct s_14257a7f0_0 *)sub_14257cf90(((struct class_1461fd4e0 *)(*(uint64_u *)&g_1491f9190)), v11);
        if (v28 == NULL) goto continue_b22;
        v29 = a1->f0xe0_32;
        local_198 = *(uint128_t *)&a1->f0xd0_64;
        if ((uint8_t)((struct class_1461fd5e0 *)(&local_118))->sub_14257e200(&local_198, &local_1d0, v28, ((uint64_t)(local_158)), ((uint64_t)(local_1cc)), v29) == 0) goto continue_b22;
        v30 = *(float_u *)local_1cc;
        if (v6 > v30) {
            v31 = *(v256_u *)&local_158[16];
            v32 = *(v256_u *)local_158;
            local_1d0 = as_u32(v30);
            *(v256_u *)&local_188[16] = v31;
            *(v256_u *)local_188 = v32;
            v6 = v30;
            v9 = v11;
        }
    continue_b22:
        v10 = v10 + 1;
    } while (v10 != 8);
    if (!(3.4028235e38f > v6)) {
        return 0;
    }
L_b24:
    v33 = (void *)sub_14257cf90(((struct class_1461fd4e0 *)(*(uint64_u *)&g_1491f9190)), v9);
    v34 = ((char *)((void *)a1)) + 288;
    v35 = ((char *)((void *)a1)) + 272;
    sub_142579660(v33, ((struct s_142579660_1 *)(&local_188[8])), v35, v34);
    *(uint128_t *)(((char *)((void *)a1)) + 256) = v_fmul32x4(v_fadd32x4(*(uint128_t *)v35, *(uint128_u *)v34), u128(0x3f0000003f000000, 0x3f0000003f000000));
    a1->f0xf0_8 = 1;
    return 1;
}
