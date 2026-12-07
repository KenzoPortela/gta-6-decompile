#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fbcd30.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"

void sub_144fbcd30(struct s_144fbcd30_0 *a1, void *a2)
{
    int64_t v1, v10, v12, v26;
    float v2, v3, v4, v11, v13, v18, v21, v23, v24, v25;
    uint64_t v5, v6, v8, v30;
    struct s_144fbcd30_32 *v7;
    int32_t v9;
    struct s_144fbcd30_33 *v14;
    uint128_t v15, v16, v17, v19, v20, v22, v27, v31, v32, v33;
    uint32_t v28;
    struct s_144fbcd30_34 *v29;
    uint8_t local_178[224];

    if (__builtin_expect(!!((int32_t)a1->f0x94_32 < 1), 0)) {
        *(uint128_t *)a2 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 96);
        return;
    }
    v1 = 0;
    v2 = 0.0f;
    v3 = 0.0f;
    v4 = 0.0f;
    do {
        v5 = (uint64_t)local_178 + (v1 << 2);
        v6 = v5 + 32;
        *(uint32_u *)v6 = 0;
        v7 = *(ptr_u *)(a1->f0x98_64 + (v1 << 3));
        v8 = sub_144fbcfc0(v7->f0xa0_32, v7->f0x110_64, 0);
        v9 = a1->f0x94_32;
        if ((uint8_t)v8 == 0) {
            v10 = (uint32_t)v9;
            goto continue_b12;
        }
        if (v9 < 1) {
            v11 = 0.0f;
            v10 = (uint32_t)v9;
        } else {
            v12 = 0;
            v13 = 0.0f;
            do {
                if (v1 == v12) goto continue_b10;
                v14 = *(ptr_u *)(a1->f0x98_64 + (v12 << 3));
                if ((uint8_t)sub_144fbcfc0(v14->f0xa0_32, v14->f0x110_64, 0) == 0) goto continue_b10;
                v15 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)((void *)v7 + 240), *(uint128_u *)((void *)v14 + 240)), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                if (0.0f > as_f32((uint32_t)v17)) {
                    v17 = 0;
                }
                v18 = v13 + as_f32((uint32_t)v17);
                *(float_u *)v6 = v18;
                v13 = v18;
            continue_b10:
                v10 = (int32_t)a1->f0x94_32;
                v12 = v12 + 1;
            } while (v12 < v10);
            v11 = v13;
        }
        v19 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)((void *)v7 + 240), *(uint128_u *)((void *)v7 + 4656)), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
        *(float_u *)(v5 + 128) = v21;
        v2 = v2 + 1.0f;
        v3 = v11 + v3;
        v4 = v4 + v21;
    continue_b12:
        v1 = v1 + 1;
    } while (v1 < (int32_t)v10);
    if (__builtin_expect(!!(v2 == 0.0f), 0)) {
        *(uint128_t *)a2 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 96);
        return;
    }
    if ((int32_t)v10 < 1) {
        v22 = 0;
        *(uint128_t *)a2 = v22;
        return;
    }
    v23 = 1.0f / v2;
    v24 = v3 * v23;
    v25 = v4 * v23;
    v26 = 0;
    v27 = 0;
    v28 = 0;
    do {
        v29 = *(ptr_u *)(a1->f0x98_64 + (v26 << 3));
        if ((uint8_t)sub_144fbcfc0(v29->f0xa0_32, v29->f0x110_64, 0) == 0) goto continue_b21;
        v30 = (uint64_t)local_178 + (v26 << 2);
        if (__builtin_expect(!!(!(v24 > *(float_u *)(v30 + 32)) && !(v25 > *(float_u *)(v30 + 128))), 0)) {
            v27 = v_fadd32x4(v27, *(uint128_u *)((void *)v29 + 240));
            v28 = as_u32(as_f32(v28) + 1.0f);
        }
    continue_b21:
        v26 = v26 + 1;
    } while (v26 < (int32_t)a1->f0x94_32);
    if (as_f32(v28) != 0.0f) {
        v31 = v28;
        v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
        v33 = rcpps(v32);
        v22 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v33, v33), v27);
        *(uint128_t *)a2 = v22;
        return;
    }
    v22 = 0;
    *(uint128_t *)a2 = v22;
    return;
}
