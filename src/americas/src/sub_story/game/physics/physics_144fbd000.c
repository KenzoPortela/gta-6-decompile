#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fbd000.h"
#include "americas/src/sub_story/game/physics/physics_14017e0b0.h"
#include "americas/src/sub_story/game/physics/physics_14516f790.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144fbd000(struct class_14667b850 *a1)
{
    uint64_t rbp;
    int32_t v1;
    uint64_t v2, v3, v7, v8;
    uint128_t v4, v5, v9;
    void *v6;
    uint64_t local_8;

    local_8 = rbp;
    v1 = a1->f0xd0_32;
    v2 = (int64_t)v1 << 4;
    __chkstk();
    v3 = (uint64_t)&local_8 - v2;
    if (v1 >= 1) {
        v4 = *(uint128_u *)((void *)a1 + 144);
        v5 = *(uint128_u *)((void *)a1 + 160);
        v6 = (void *)(a1->f0xb0_64 + 4);
        v7 = v3;
        v8 = v1;
        do {
            v9 = insert128((uint128_t)*(uint32_u *)(v6 - 4), *(uint16_u *)v6, 32, 16);
            *(uint128_t *)v7 = v_fconvert64to32x4(v_fmuladd64x4(v_fconvert32to64x4(v_shuffle32x4(v4, v4, 0, 1, 2, 0)), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v9, v9, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v5, v5, 0, 1, 2, 0))));
            v6 = v6 + 6;
            v7 = v7 + 16;
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    sub_144fbd0a0(a1, v3);
    return;
}

void sub_144fbd0a0(struct class_14667b850 *a1, void *a2)
{
    float v1;
    uint8_t v2;
    int32_t v3;
    void *v4, *v5, *v10;
    uint128_t v6, v9, v11, v12, v13, v14, v15, v16, v17;
    uint64_t v7, v8;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x2c_f32;
    v2 = a1->f0x81_8;
    local_68 = *(uint128_t *)((void *)a1 + 80);
    v3 = a1->f0xd4_32;
    v4 = (void *)a1->f0x88_64;
    sub_14516f790(a2, v4, (uint32_t)v3, &local_68, &local_58, v2, v1 + v1);
    v5 = (void *)a1 + 96;
    v6 = v_shuffle32x4(local_58, *(uint128_u *)v5, 0, 1, 2, 7);
    *(uint128_t *)v5 = v6;
    if (v3 >= 1) {
        v7 = (int64_t)v3 << 4;
        v8 = 0;
        v9 = 0;
        for (;;) {
            v10 = v4 + v8;
            v11 = *(uint128_t *)(a2 + ((uint32_t)*(uint16_u *)(v10 + 4) << 4));
            v12 = *(uint128_t *)(a2 + ((uint32_t)*(uint16_u *)(v10 + 6) << 4));
            v8 = v8 + 16;
            v13 = v_fsub32x4(*(uint128_t *)(a2 + ((uint32_t)*(uint16_u *)(v10 + 8) << 4)), v12);
            v14 = v_fsub32x4(v11, v12);
            v15 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7)), v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_shuffle32x4(v14, v14, 2, 0, 5, 7))), v11), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), v9);
            if (v7 == v8) {
                v17 = rcpps(u128(0x40c0000040c00000, 0x40c0000040c00000));
                *(uint128_t *)v5 = v_shuffle32x4(v6, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v17), u128(0x40c0000040c00000, 0x40c0000040c00000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v17, v17), v9), 0, 1, 2, 7);
                return;
            }
        }
    }
    v9 = 0;
    v17 = rcpps(u128(0x40c0000040c00000, 0x40c0000040c00000));
    *(uint128_t *)v5 = v_shuffle32x4(v6, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v17), u128(0x40c0000040c00000, 0x40c0000040c00000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v17, v17), v9), 0, 1, 2, 7);
    return;
}
