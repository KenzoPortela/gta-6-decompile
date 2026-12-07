#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141656a30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/peds/peds_14081cd30.h"
#include "americas/src/sub_story/game/peds/peds_140a78230.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144dece10.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

int32_t sub_141656a30(struct s_141656ab0_0 *a1, void *a2, struct s_144dece10_1 *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)a5;
    sub_144dece10(&local_5c, a3);
    local_48 = *(uint128_t *)v1;
    v2 = local_5c;
    local_58 = *(uint128_t *)a4;
    return sub_141656ab0(a1, a2, a3, &local_58, &local_48, v2, 0);
}

int32_t sub_141656ab0(struct s_141656ab0_0 *a1, uint64_t a2, struct s_145302dc0_1 *a3, void *a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    uint64_t rbp;
    uint32_t v1, v2, v8, v10, v11, v14, v17, v20;
    void *v3, *v4, *v18;
    uint64_t v5, v13, v19;
    uint8_t v6, v7;
    struct s_141656ab0_32 *v9;
    int32_t v12;
    bool v15, v16;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (rbp & 0xffffffffffffff00) | 255;
    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return v1;
    }
    v2 = a6;
    v3 = (void *)a5;
    if (a2 != 0xffffffff) {
        v4 = (void *)&g_149e75171;
        v5 = 0;
        do {
            if (*(uint8_t *)v4 == 1 && *(uint8_t *)(v4 - 3) == 0 && *(uint64_u *)(v4 - 41) == a2 && *(uint64_u *)(v4 - 33) == (uint64_t)a1) {
                v6 = *(uint8_t *)&g_149e8c690;
                local_58 = *(uint128_t *)v3;
                local_68 = *(uint128_t *)a4;
                sub_141656eb0(v4 - 737, v6, &local_68, &local_58, v2);
                return v5;
            }
            v4 = v4 + 752;
            v5 = v5 + 1;
        } while (v5 != 128);
    }
    v7 = a7;
    sub_140004b40(&g_149e8c698);
    v8 = a1->f0x34_32;
    if (__builtin_expect(!!((int32_t)v8 > -1 || (int32_t)a1->f0x38_32 > -1), 1)) {
        v9 = (struct s_141656ab0_32 *)&g_149e75140;
        v10 = 0;
        v11 = 0;
        v12 = 0xffffffff;
        v13 = 0;
        do {
            if (v9->f0x31_8 != 1) {
                v12 = v12 == -1 ? (uint32_t)v13 : (uint32_t)v12;
            } else {
                if (v9->f0x10_64 != (uint64_t)a1) goto continue_b24;
                v10 = v10 + 1;
                if (a3 != NULL) {
                    v11 = v11 + (v9->f0x0_64 == (uint64_t)a3);
                }
            }
        continue_b24:
            v9 = (void *)v9 + 752;
            v13 = v13 + 1;
        } while (v13 != 128);
        if (__builtin_expect(!!(((v10 < v8) | ((int32_t)v8 < 0)) != 0), 0)) {
            v14 = a1->f0x38_32;
            v15 = (int32_t)v14 > -1;
            v16 = v11 >= v14;
            if (v12 != -1 && (v15 & v16) == 0) {
                v17 = a6;
                local_78 = *(uint128_t *)v3;
                local_88 = *(uint128_t *)a4;
                sub_141656d30((int64_t)v12 * 752 + 5534862992, a1, a2, a3, &local_88, &local_78, v17, v7);
                v1 = v12;
            }
        }
    } else {
        v18 = (void *)&g_149e75171;
        v19 = 0;
        while (*(uint8_t *)v18 == 1) {
            if (v19 == 127) {
                sub_144d9dab0(&g_149e8c698);
                return v1;
            }
            v18 = v18 + 752;
            v19 = v19 + 1;
        }
        v20 = a6;
        local_98 = *(uint128_t *)v3;
        local_a8 = *(uint128_t *)a4;
        sub_141656d30(v18 - 737, a1, a2, a3, &local_a8, &local_98, v20, v7);
        v1 = v19;
    }
    sub_144d9dab0(&g_149e8c698);
    return v1;
}

void sub_141656d30(struct s_141656d30_0 *a1, void *a2, uint64_t a3, struct s_145302dc0_1 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8)
{
    uint8_t v1;
    uint32_t v2;
    void *v3, *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = a8;
    v2 = a7;
    v3 = (void *)a6;
    v4 = (void *)a5;
    a1->f0x2dc_16 = 0;
    v5 = *(uint128_t *)v3;
    *(uint128_t *)a1 = *(uint128_t *)v4;
    v6 = v_fmul32x4(v5, v5);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fmul32x4(v_fmul32x4(v5, u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), rsqrtps(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))));
    a1->f0x40_64 = (f32_to_i32_trunc(as_f32((uint32_t)v8)) & 0xffff) | ((f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3))) << 16) | (((uint64_t)(f32_to_i32_trunc(as_f32((uint32_t)v_shuffle64x2(v8, v8, 1, 2))) & 0xffff) << 32) | ((uint64_t)f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v8, v8, 3, 3, 7, 7))) << 48)));
    a1->f0x280_32 = 0;
    a1->f0x288_32 = 0;
    a1->f0x50_32 = v2;
    a1->f0x178_32 = 0;
    a1->f0x58_64 = 0;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)v4;
    v9 = *(uint128_t *)v3;
    v10 = v_fmul32x4(v9, v9);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fmul32x4(v_fmul32x4(v9, u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), rsqrtps(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))));
    a1->f0x48_64 = (f32_to_i32_trunc(as_f32((uint32_t)v12)) & 0xffff) | ((f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3))) << 16) | (((uint64_t)(f32_to_i32_trunc(as_f32((uint32_t)v_shuffle64x2(v12, v12, 1, 2))) & 0xffff) << 32) | ((uint64_t)f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v12, v12, 3, 3, 7, 7))) << 48)));
    a1->f0x284_32 = 0;
    a1->f0x28c_32 = 0;
    a1->f0x54_32 = v2;
    a1->f0x27c_32 = 0;
    a1->f0x60_64 = 0;
    a1->f0x2c0_64 = (uint64_t)a2;
    a1->f0x2b8_64 = a3;
    sub_145302dc0((void *)a1 + 688, a4);
    a1->f0x2df_8 = v1;
    a1->f0x2e1_8 = 1;
    return;
}

void sub_141656eb0(struct s_141656eb0_0 *a1, uint8_t a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v2;
    uint64_t v3, v8;
    uint128_t v4, v5, v6, v7;
    void *v9;

    v1 = a5;
    a1->f0x2dc_8 = 0;
    v2 = a2;
    v3 = a2;
    *(uint128_t *)((void *)a1 + (v2 << 4)) = *(uint128_t *)a3;
    v4 = *(uint128_t *)a4;
    v5 = v_fmul32x4(v4, v4);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fmul32x4(v_fmul32x4(v4, u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), rsqrtps(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))));
    *(uint64_u *)((void *)a1 + (v3 << 3) + 64) = (f32_to_i32_trunc(as_f32((uint32_t)v7)) & 0xffff) | ((f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3))) << 16) | (((uint64_t)(f32_to_i32_trunc(as_f32((uint32_t)v_shuffle64x2(v7, v7, 1, 2))) & 0xffff) << 32) | ((uint64_t)f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v7, v7, 3, 3, 7, 7))) << 48)));
    v8 = v3 << 2;
    v9 = (void *)a1 + v8;
    *(uint32_u *)(v9 + 640) = 0;
    *(uint32_u *)(v9 + 648) = 0;
    *(uint32_u *)(v9 + 80) = v1;
    *(uint32_u *)((void *)a1 + ((v2 << 8) + v8) + 376) = 0;
    return;
}
