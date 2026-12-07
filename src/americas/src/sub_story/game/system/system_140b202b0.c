#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b202b0.h"
#include "americas/src/sub_story/game/system/system_140b20480.h"
#include "americas/src/sub_story/game/system/system_144e9c050.h"

__regs_t sub_140b202b0(struct s_140b202b0_0 *a1, void *a2, void *a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint64_t rax;
    uint128_t v1, v3, v4, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    float v2, v5, v6, v8;
    uint8_t v7;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)a3;
    v2 = a1->f0x40_f32;
    local_68 = *(uint128_t *)a2;
    v3 = sub_140b20420(a1, &local_68);
    v4 = *(uint128_t *)a2;
    local_78 = v4;
    v5 = f32_sqrt(as_f32((uint32_t)sub_140b20480(a1, &local_78)));
    v6 = a1->f0x44_f32;
    if (a4 != 0) {
        v6 = v6 * as_f32((uint32_t)v3);
    }
    if (!(v6 > v5)) {
        return __regs(  rax,   0);
    }
    v7 = a6;
    rax = (rax & 0xffffffffffffff00) | v7;
    v8 = 1.0f - v5 / v6;
    v9 = insert128(0x3f800000, as_u32(v8), 0, 32);
    if (a5 != 0) {
        v10 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 != 0.0f), insert128(0x3f800000, as_u32(v8 * f32_fma(-as_f32((uint32_t)v3), 2.0f, 2.0f)), 0, 32), v9);
    } else {
        v10 = v9;
    }
    v11 = v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(0.5f < as_f32((uint32_t)v3)), 0, 32), v10, v9);
    if (v7 != 0) {
        v12 = v_fsub32x4(*(uint128_t *)((void *)a1 + 32), v4);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        v17 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v12, v1), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16)), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v11 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))) * as_f32((uint32_t)v11));
    }
    return __regs(  rax,   v11);
}

float sub_140b20420(struct s_140b20420_0 *a1, void *a2)
{
    uint128_t v1, v2, v3;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    if (!(a1->f0x40_f32 > 0.0f)) {
        v1 = 0x3f800000;
    } else {
        v2 = *(uint128_t *)((void *)a1 + 32);
        v3 = *(uint128_t *)a2;
        local_18 = v_fsub32x4(*(uint128_t *)((void *)a1 + 48), v2);
        local_38 = v3;
        local_28 = v2;
        v1 = sub_144e9cad0(&local_28, &local_18, &local_38);
    }
    return as_f32((uint32_t)v1);
}
