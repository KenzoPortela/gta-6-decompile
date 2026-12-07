#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140aca120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1453ba3e0.h"

void sub_140aca120(uint128_t a1, struct s_140aca120_1 *a2)
{
    uint16_t v1;
    struct s_140aca120_32 *v2;
    uint32_t v3;
    void *v4;

    v1 = a2->f0x28_16;
    if (v1 == 0) {
        return;
    }
    if (v1 != 1) {
        v2 = (struct s_140aca120_32 *)a2->f0x20_64;
        v3 = (uint32_t)sub_140aca1d0(a1, v2, v1);
        if (v3 < v1) {
            v4 = (void *)v2 + (uint64_t)v3 * 20;
            sub_140aca240(a1, a2->f0x18_32, v4, v4 + 20, v3 == 0 ? 0 : (uint64_t)v4 - 20, (int32_t)v3 >= (int32_t)((uint32_t)v1 - 2) ? 0 : (uint64_t)v4 + 40);
            return;
        }
    }
    return;
}

int32_t sub_140aca1d0(float a1, void *a2, uint16_t a3)
{
    int32_t v1;
    uint32_t v2;
    uint64_t v3, v4, v5;
    void *v6;

    v1 = (uint64_t)a3 - 1;
    v2 = (uint32_t)a3 - 2;
    v3 = 1 - (uint64_t)(uint32_t)v1;
    v4 = (uint32_t)(~(v1 >> 31) & v1);
    v5 = 0xffffffffffffffff;
    for (;;) {
        if (__builtin_expect(!!(v5 - v4 == -1), 0)) {
            v2 = 0xffffffff;
            break;
        }
        if (v3 + v5 == -1) break;
        v5 = v5 + 1;
        v6 = a2 + 20;
        if (a1 >= *(float_u *)a2 && *(float_u *)v6 >= a1) {
            v2 = v5;
            break;
        }
        a2 = v6;
    }
    return v2;
}

__regs_t sub_140aca240(uint128_t a1, uint32_t a2, struct s_140aca240_2 *a3, struct s_140aca240_3 *a4, uint64_t a5, uint64_t a6)
{
    void *rax;
    uint128_t v1, v2, v8, v9, v11, v12, v13, v15, v16;
    float v3, v6, v7, v10, v14;
    void *v4;
    struct s_1453bac70_0 *v5;
    uint32_t local_50;
    uint32_t local_4c;

    if (a2 != 2) {
        if (a2 != 1) {
            if (a2 != 0) {
                v1 = 0;
            } else {
                v1 = a3->f0x4_32;
            }
        } else {
            ((float (*)(FD_ANYARGS))sub_140aca380)(a1, a3->f0x0_32, a4->f0x0_32,   &v2);
            v3 = a3->f0x4_f32;
            v1 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v2), a4->f0x4_f32 - v3, v3));
        }
    } else {
        v4 = (void *)a6;
        v5 = (struct s_1453bac70_0 *)a5;
        local_4c = 0;
        local_50 = 0;
        rax = (void *)((uint64_t (*)(FD_ANYARGS))sub_1453bac70)(v5, a3, a4, v4, &local_4c, &local_50);
        v6 = a4->f0x0_f32;
        v7 = a3->f0x0_f32;
        v8 = a3->f0x4_32;
        v9 = a4->f0x4_32;
        v10 = v6 - v7;
        v11 = (uint128_t)as_u32(v10 * as_f32(local_50));
        v12 = (uint128_t)as_u32(v10 * as_f32(local_4c));
        ((float (*)(FD_ANYARGS))sub_140aca380)(a1, v7, v6,   &v13);
        v14 = as_f32((uint32_t)v13) * as_f32((uint32_t)v13);
        v15 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(v13, as_u32(v14 * as_f32((uint32_t)v13)), 0, 32), insert128(v13, as_u32(v14), 0, 32), 0, 4, 2, 3), v13, 0, 1, 4, 3), 0x3f800000, 0, 1, 2, 4), v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), 0xbf8000003f800000, v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), 0x40400000c0000000, v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), u128(0x3f800000, 0xc00000003f800000), v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), u128(0x3f80000000000000, 0xc040000040000000))))));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v1 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    }
    return __regs(  (uint64_t)rax,   v1);
}

float sub_140aca380(uint128_t a1, uint128_t a2, uint128_t a3)
{
    float v1;

    v1 = as_f32((uint32_t)a3) - as_f32((uint32_t)a2);
    return as_f32((uint32_t)(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < as_f32(as_u32(v1) & 0x7fffffff)), 0, 32) & insert128(0x3f800000, as_u32(1.0f / v1), 0, 32))) * (as_f32((uint32_t)v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < as_f32((uint32_t)a2)), 0, 32), a2, insert128(a3, as_u32(f32_min_x86(as_f32((uint32_t)a3), as_f32((uint32_t)a1))), 0, 32))) - as_f32((uint32_t)a2));
}
