#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14085dee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140752ed0.h"
#include "americas/src/sub_story/game/network/network_14085b250.h"
#include "americas/src/sub_story/game/task/ai_143c4c8b0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_1452dd900.h"

int8_t class_1465382e0::vf7(struct s_14085dee0_1 *a2, struct s_140753860_32 *a3, struct s_14085bca0_32 *a4, uint64_t a5)
{
    uint128_t v1, v2, v6, v7, v8, v10, v14, v17, v20, v21, v23;
    float v3, v9, v11, v12, v18, v19;
    uint16_t v4;
    uint64_t v5, v24;
    void *v13, *v25;
    uint8_t v15, v16, v22;
    struct s_143c4cf60_3 *v26;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[32];
    uint8_t local_c8[72];

    sub_14085e280(a3, &local_f8);
    v1 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 528), local_f8);
    ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(a4, 9,   &v2);
    if (__builtin_expect(!!(a2->f0x236_8 == 1), 0)) {
        v3 = *(float_u *)(((uint64_t (*)(FD_ANYARGS))sub_143c4cc00)(a4->f0x110_32, 9)   + 36);
    } else {
        v3 = as_f32((uint32_t)v2);
    }
    v4 = this->f0x94_16;
    v5 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_14085d770)((as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2) & 0x7fffffff) > v3) | a4->f0x117_8, 9)));
    v6 = *(uint128_t *)v5;
    v7 = v6 & v1;
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = this->f0x80_f32;
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    if (__builtin_expect(!!(v9 * v9 >= v11), 1)) {
        return 0;
    }
    v12 = this->f0x84_f32;
    if (__builtin_expect(!!(v11 >= v12 * v12), 0)) {
        return 0;
    }
    v13 = (void *)a5;
    if (v4 != 2) {
        if (v4 != 3) {
            v14 = *(uint128_t *)v13;
            if (__builtin_expect(!!(v4 != 1), 0)) {
                *(uint128_t *)v13 = v14;
                return 1;
            }
            v15 = this->f0xac_8;
            v16 = v15;
            if (v15 > 99) {
                v17 = 0;
            } else {
                v18 = this->f0x98_f32;
                if (!(v18 > 0.0f)) {
                    local_108 = v7;
                    local_118 = 0;
                    this->sub_143c4ccf0(&local_1b8, &local_118, &local_108, v11, (uint64_t)(&v5));
                    v16 = this->f0xac_8;
                    v17 = local_1b8;
                } else {
                    local_1a8 = v7;
                    local_198 = 0;
                    this->sub_143c4cc10(&local_1b8, &local_198, &local_1a8, v11, v18);
                    v17 = local_1b8;
                }
                if (v16 == 0) {
                    v19 = 0.0f;
                    v20 = 0;
                    v21 = (uint128_t)as_u32(1.0f - v19);
                    v14 = v_fmuladd32x4(v17, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19), 0, 0, 0, 0), v14));
                    *(uint128_t *)v13 = v14;
                    return 1;
                }
            }
            local_128 = 0;
            *(v256_u *)local_e8 = *(v256_u *)a3;
            sub_145072400(((struct s_1400ff690_0 *)(local_c8)), ((struct s_1404e9720_34 *)(((char *)((void *)a3)) + 32)));
            *(uint64_u *)&local_c8[64] = a3->f0x60_64;
            this->sub_143c4cdc0(&local_1b8, a2, ((struct s_140753860_32 *)(local_e8)), ((uint64_t)(a4)), ((uint64_t)(&local_128)));
            v22 = this->f0xac_8;
            v19 = (float)(int32_t)(uint32_t)v22 * 0.01f;
            v20 = local_1b8;
            v5 = v22;
            v21 = (uint128_t)as_u32(1.0f - v19);
            v14 = v_fmuladd32x4(v17, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19), 0, 0, 0, 0), v14));
            *(uint128_t *)v13 = v14;
            return 1;
        }
        ((void (*)(FD_ANYARGS))sub_143c4d2f0)(a3, &local_1b8,   &v5);
        v23 = v_fsub32x4(local_1b8, *(uint128_u *)(((char *)((void *)a2)) + 544));
        local_178 = *(uint128_t *)v13;
        local_188 = v6 & v23;
        this->sub_143c4d480(local_168, &local_178, &local_188);
        v24 = (uint64_t)local_168;
    } else {
        local_138 = v7;
        local_148 = *(uint128_t *)v13;
        this->sub_14085e2e0(&local_1b8, &local_148, &local_138, v11, (uint64_t)(&v5));
        v14 = local_1b8;
        if ((this->f0x96_8 & 2) == 0) {
            *(uint128_t *)v13 = v14;
            return 1;
        }
        if (a3->f0x64_32 != 3) {
            v25 = NULL;
        } else {
            v25 = (void *)sub_144f200a0(a3->f0x48_32);
        }
        v26 = (struct s_143c4cf60_3 *)a2->f0x0_64;
        local_158 = v14;
        this->sub_143c4cf60(&local_1b8, &local_158, v26, ((uint64_t)(v25)), (uint64_t)(&v5));
        v24 = (uint64_t)&local_1b8;
    }
    v14 = *(uint128_t *)v24;
    *(uint128_t *)v13 = v14;
    return 1;
}

int8_t sub_14085e280(struct s_14085e280_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_28[24];

    v1 = a1->f0x64_32;
    if (__builtin_expect(!!(v1 != 3), 0)) {
        if (v1 != 1) {
            return 0;
        }
        sub_143c4d4f0(a1->f0x8_32, ((void *)(a1->f0x10_64)), local_28, 0);
        v2 = (uint64_t)local_28;
    } else {
        sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 32)), local_28);
        v2 = (uint64_t)local_28;
    }
    *(uint128_t *)a2 = *(uint128_t *)v2;
    return 1;
}

void class_1465382e0::sub_14085e2e0(void *a2, void *a3, void *a4, uint32_t a5, uint64_t x1)
{
    float v1, v2, v3, v4, v8, v9;
    uint128_t v5, v6, v7, v10;

    v1 = as_f32(a5);
    v2 = as_f32(rsqrtss(as_u32(v1)));
    v3 = f32_fma(v2, v1 * v2, -3.0f);
    v4 = v2 * -0.5f * v3;
    v5 = this->vt->vf5(this, v3);
    v6 = this->vt->vf6(this);
    v7 = *(uint128_t *)a4;
    v8 = (as_f32((uint32_t)v5) - f32_sqrt(v1)) / (as_f32((uint32_t)v6) - as_f32((uint32_t)v5)) + 1.0f;
    v9 = f32_fma(v8, f32_fma(v8, this->f0x90_f32, this->f0x8c_f32), this->f0x88_f32);
    *(uint128_t *)a2 = *(uint128_t *)a3;
    v10 = (uint128_t)as_u32(v4 * v9);
    *(uint128_t *)a2 = v_fmuladd32x4(v7, v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)a2);
    return;
}
