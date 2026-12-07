#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a50640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/scene/scene_1415a3df0.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/peds/peds_14526cbc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_141a50640(struct class_1466988f0 *a1, struct s_141a50640_1 *a2, uint32_t a3, void *a4)
{
    struct s_141a50640_33 *v1;
    uint32_t v2, v4;
    uint8_t v3;
    uint64_t v5;
    struct s_141a50640_35 *v6;
    float v7;
    uint128_t v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    struct s_141a50640_38 *v10;
    uint128_t local_c8;
    uint8_t local_b8[48];

    v1 = (struct s_141a50640_33 *)a1->f0x20_64;
    if ((a1->f0x1e8_8 & 0x20) == 0 || (*(uint8_t *)a4 & 0x40) != 0) {
        if ((a1->f0x1ed_8 & 1) != 0) {
            return 0;
        }
        if (v1->f0x88_8 == 1) {
            v2 = ~*(uint32_u *)a4;
            if (__builtin_expect(!!((v2 & 0x108) == 0), 0)) {
                v3 = 1;
                if (a1->f0x208_f32 > v1->f0x74_f32) {
                    return v3;
                }
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = *(uint32_u *)a4;
        v5 = sub_14526cbc0(a2->f0x3b50_64);
        if (__builtin_expect(!!((uint8_t)sub_141a50890((uint16_t)a1->f0x1e8_32, a3, (uint8_t)v5, v4) == 0), 1)) {
            return 0;
        }
        if (!(a1->f0x204_f32 > v1->f0x5c_f32)) {
            return 0;
        }
        v6 = (struct s_141a50640_35 *)a2->f0x3b50_64;
        v7 = *(float_u *)(a1->f0x20_64 + 84);
        v8 = (uint128_t)as_u32(v7 * v7);
        VCALL(v6, 22)(v6, &local_c8, (uint32_t)v5);
        if (__builtin_expect(!!(*(uint8_t *)(sub_144f62370(*(uint64_u *)(v6->f0x3b30_64 + 8)) + 123) != 1), 0)) {
            v9 = local_c8;
        } else {
            v10 = (struct s_141a50640_38 *)sub_144f62370(*(uint64_u *)(v6->f0x3b30_64 + 8));
            v11 = v10->f0x40_32;
            v12 = v10->f0x44_32;
            v13 = v10->f0x48_32;
            VCALL(v6, 17)(v6, local_b8);
            v14 = *(uint128_t *)local_b8;
            v15 = *(uint128_t *)&local_b8[32];
            v16 = *(uint128_t *)&local_b8[16];
            v17 = v_shuffle32x4(v14, v15, 0, 4, 1, 5);
            v18 = v_shuffle32x4(v16, 0, 0, 4, 1, 5);
            v9 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v14, v15, 2, 6, 3, 7), v_shuffle32x4(v16, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_shuffle32x4(v17, v18, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v17, v18, 0, 4, 1, 5), v_shuffle32x4(v11, v11, 0, 0, 0, 0))))), local_c8);
        }
        VCALL(v6, 17)(v6, local_b8);
        v19 = (uint32_t)v9;
        v20 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 2, 2, 6, 6), *(uint128_u *)&local_b8[32], v_fmuladd32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), *(uint128_u *)&local_b8[16], v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)local_b8)));
        v21 = v_fmul32x4(v20, v20);
        v22 = (uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v8, v8, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_141a50890(uint16_t a1, uint32_t a2, uint8_t a3, uint32_t a4)
{
    uint64_t rax;

    if (__builtin_expect(!!(a3 == 0), 0)) {
        if (__builtin_expect(!!(a2 == 0xae577260), 1)) {
            if ((a1 >> 9) & 1) {
                rax = (a4 & 0x40) >> 6;
            } else {
                rax = (rax & 0xffffffffffffff00) | 1;
            }
        } else {
            rax = 0;
        }
    } else {
        if (__builtin_expect(!!(a2 == 0x8d727699), 0)) {
            rax = (rax & 0xffffffffffffff00) | 1;
            if (!((a1 >> 9) & 1)) {
                return rax;
            }
            if (((uint8_t)a4 & 0x40) != 0) {
                return rax;
            }
        }
        rax = (rax & 0xffffffffffffff00) | (uint8_t)(a2 == 0x39a98e90);
    }
    return rax;
}
