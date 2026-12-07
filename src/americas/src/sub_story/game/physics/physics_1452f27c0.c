#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1452f27c0.h"
#include "americas/src/sub_story/game/scene/scene_14052f6a0.h"
#include "americas/src/sub_story/game/scene/scene_14063a170.h"
#include "americas/src/sub_story/game/scene/scene_1408a57b0.h"
#include "americas/src/sub_story/game/scene/scene_14534fd20.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/task/ai_145362760.h"

float sub_1452f27c0(struct s_1452f27c0_0 *a1, void *a2, int32_t a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v8, *v10;
    bool v3, v4;
    struct s_1452f27c0_32 *v5;
    float v6, v11, v15;
    uint32_t v7;
    uint128_t v9, v12, v13, v17;
    struct s_14052f6a0_0 *v14;
    uint64_t v16;
    uint8_t local_e0[16];
    uint32_t local_bc;
    uint128_t local_b8;
    uint8_t local_a8[8];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = v2 == NULL;
    if (!v3) {
        *(uint32_u *)v2 = a1->f0xd4_32;
    }
    v4 = v1 == NULL;
    if (!v4) {
        *(uint128_t *)v1 = 0;
    }
    v5 = (struct s_1452f27c0_32 *)a1->f0xe0_64;
    v6 = v5->f0x118_f32;
    if (__builtin_expect(!!(-100.0f > v6), 0)) {
        if (v3) {
            v7 = 0x3f800000;
        } else {
            *(uint32_u *)v2 = 0x3f800000;
            v7 = 0x3f800000;
        }
    } else if (a1->f0xf0_64 == 0) {
        v7 = a1->f0xd8_32;
    } else {
        local_bc = 0xff7fffff;
        local_b8 = 0;
        v8 = (void *)a1->f0xf8_64;
        v9 = v_fmuladd32x4(*(uint128_t *)((void *)a1 + 32), v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0), *(uint128_u *)a2);
        if (__builtin_expect(!!(v8 == NULL), 0)) {
            v10 = NULL;
        } else {
            v10 = v8 + (int64_t)a3 * 48;
            v11 = *(float_u *)v10;
            if (__builtin_expect(!!(v11 != -3.4028235e38f && (v12 = v_fsub32x4(*(uint128_t *)(v10 + 16), v9), v13 = v_fmul32x4(v12, v12), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > 0.25f))), 1)) {
                local_bc = as_u32(v11);
                if (v4) goto L_b12;
                *(uint128_t *)v1 = *(uint128_t *)(v10 + 32);
                goto L_b12;
            }
        }
        v14 = (struct s_14052f6a0_0 *)a1->f0xe8_64;
        if (__builtin_expect(!!(v14 != NULL), 0)) {
            local_98 = v9;
            if ((uint8_t)sub_14052f6a0(v14, &local_98) != 0) {
                local_68 = v9;
                if ((uint8_t)sub_1408a57b0(v14, &local_68, &local_bc, local_a8, &local_b8, 1) == 0) {
                    local_bc = 0xff7fffff;
                } else {
                    v15 = as_f32(local_bc);
                    if (f32_lessgreater(v15, -3.4028235e38f)) goto L_b21;
                    if (f32_unordered(v15, -3.4028235e38f)) goto L_b21;
                }
            }
        }
        sub_145362750(local_a8);
        local_78 = v9;
        v16 = a1->f0xf0_64;
        *(uint128_u *)local_e0 = 0;
        if (__builtin_expect(!!((uint32_t)sub_145362760(v16, &local_78, &local_bc, 2, 1, *(uint64_u *)local_e0, __unset(stack_38), &local_b8, local_a8) != 0 && (a1->f0x10d_8 & 2) != 0), 0)) {
            local_88 = v9;
            sub_14534fd20(&local_88, local_a8);
            v17 = insert128(0x41200000, as_u32(10.0f * *(float_u *)local_a8), 0, 32);
            local_b8 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v17, insert128(0x41200000, as_u32(10.0f * *(float_u *)&local_a8[4]), 0, 32), 0, 4, -1, -1), v17, 0, 1, -1, 4), local_b8);
        }
    L_b21:
        if (v10 != NULL) {
            *(uint32_u *)v10 = local_bc;
            *(uint128_t *)(v10 + 16) = v9;
            *(uint128_t *)(v10 + 32) = local_b8;
        }
    L_b12:
        if (!v3) {
            *(uint32_u *)v2 = (uint32_t)sub_1452f2ae0(a1->f0x28_32, v_shuffle64x2(v9, v9, 1, 2), v5->f0x11c_32, local_bc, (uint32_t)a4);
        }
        if (!v4) {
            *(uint128_t *)v1 = local_b8;
        }
        v7 = local_bc;
    }
    return as_f32(v7);
}

uint128_t sub_1452f2ae0(float a1, float a2, float a3, uint128_t a4, uint32_t a5)
{
    float v1, v3, v4, v5;
    uint128_t v2;

    v1 = as_f32(a5);
    if (!(a1 > 0.0f)) {
        v2 = 0;
    } else {
        v3 = f32_max_x86(a3, 1e-6f);
        v4 = f32_max_x86(a2 - v3, v1);
        if (__builtin_expect(!!(as_f32((uint32_t)a4) > v4), 0)) {
            v5 = (as_f32((uint32_t)a4) - v4) / (v3 + v3);
            v2 = ~insert128(a4, (uint32_t)-(int32_t)(v5 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32);
        } else {
            v2 = 0;
        }
    }
    return v2;
}
