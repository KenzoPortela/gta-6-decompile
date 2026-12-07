#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1409ddfe0.h"

int32_t sub_1409ddfe0(struct s_1409ddfe0_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    float v1, v6, v7, v12, v17, v19;
    void *v2, *v3, *v4, *v5;
    uint128_t v8, v10, v11, v18;
    uint64_t v9;
    int32_t v13, v14, v15, v16, v20;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint8_t local_ec[4];

    v1 = a1->f0x4_f32;
    v2 = (void *)a1 + 20;
    v3 = (void *)a1 + 100;
    v4 = (void *)a1 + 260;
    v5 = (void *)a1 + 180;
    v6 = 255.0f * a1->f0x10_f32;
    v7 = 255.0f * a1->f0x8_f32;
    v8 = v_shuffle32x4(insert128(0x437f0000, as_u32(255.0f * a1->f0xc_f32), 0, 32), 0x437f000000000000, 0, 5, 6, 7);
    v9 = 0;
    v10 = 0;
    for (;;) {
        v11 = insert128(a4, as_u32((float)(int32_t)v9 * 0.06666667f), 0, 32);
        sub_1409de270(v3, v11, &local_f0, local_ec);
        sub_1409de270(v4, v11, &local_f4, local_ec);
        sub_1409de270(v5, v11, &local_f8, local_ec);
        sub_1409de270(v2, v11, &local_fc, local_ec);
        v12 = as_f32(local_fc);
        v13 = f32_to_i32_trunc(f32_fma(as_f32(local_f4), v6, 0.5f));
        v14 = v13 > 254 ? 255 : v13;
        v15 = f32_to_i32_trunc(f32_fma(as_f32(local_f0), v7, 0.5f));
        v16 = v15 > 254 ? 255 : v15;
        v17 = as_f32((uint32_t)v10) + f32_max_x86(v1 * v12, 1e-6f);
        v18 = v_shlv32x4(v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v8, v_shuffle32x4((uint128_t)local_f8, (uint128_t)as_u32(v12), 0, 4, 2, 3), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0xff000000ff, 0xff000000ff)), 0), 0x1800000010);
        *(uint32_u *)((void *)a1 + (v9 << 2) + 340) = (uint32_t)(v18 >> 32) | (uint32_t)v18 | (((~(v14 >> 31) & v14) << 8) | (~(v16 >> 31) & v16));
        if (__builtin_expect(!!(v9 != 15), 1)) {
            a4 = __clobbered_xmm3;
            v9 = v9 + 1;
            v10 = insert128(v10, as_u32(v17), 0, 32);
        } else {
            break;
        }
    }
    v19 = v17 * 2.4509804f;
    v20 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v19 < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x477fff00, as_u32(f32_fma(f32_min_x86(1.0f, v19), 65535.0f, 0.5f)), 0, 32))));
    a1->f0x194_16 = v20;
    return v20;
}

uint64_t sub_1409de270(struct s_1409de270_0 *a1, uint128_t a2, void *a3, void *a4)
{
    float v1, v13, v16, v17;
    void *v2, *v7;
    uint32_t v3, v5, v6;
    uint64_t v4, v8, v9;
    uint128_t v10, v11, v12, v15;
    int8_t v14;
    uint8_t local_120[8];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    if (!(a1->f0x0_f32 > as_f32((uint32_t)a2))) {
        if (!(a1->f0x18_f32 >= as_f32((uint32_t)a2))) {
            if (!(a1->f0x30_f32 >= as_f32((uint32_t)a2))) {
                v1 = a1->f0x48_f32;
                *(uint32_u *)a4 = 2;
                if (!(v1 >= as_f32((uint32_t)a2))) {
                    v2 = (void *)76;
                    v3 = *(uint32_u *)((void *)a1 + (uint64_t)v2);
                    *(uint32_u *)a3 = v3;
                    return (uint64_t)v2;
                }
                v4 = 6;
            } else {
                v5 = 1;
                v4 = 3;
                *(uint32_u *)a4 = v5;
            }
        } else {
            v6 = 0;
            v4 = 0;
            *(uint32_u *)a4 = v6;
        }
        v7 = (void *)a1 + (v4 << 3);
        v8 = *(uint64_u *)v7;
        v9 = *(uint64_u *)(v7 + 24);
        v10 = *(uint64_u *)(v7 + 8);
        v11 = *(uint64_u *)(v7 + 16);
        v12 = insert128(a2, as_u32((as_f32((uint32_t)a2) - as_f32((uint32_t)v8)) / (as_f32((uint32_t)v9) - as_f32((uint32_t)v8))), 0, 32);
        v13 = 0.0f;
        v14 = 32;
        v15 = 0x3f800000;
        do {
            local_f8 = v10;
            local_e8 = v8;
            local_108 = v11;
            local_118 = v9;
            v2 = (void *)sub_1409de4a0(local_120, &local_e8, &local_f8, &local_108, &local_118, (uint32_t)v12);
            v16 = *(float_u *)local_120;
            v3 = *(uint32_u *)&local_120[4];
            v17 = v16 - as_f32((uint32_t)a2);
            if (__builtin_expect(!!(!(v17 * v17 > 1.0000001e-6f)), 1)) {
                *(uint32_u *)a3 = v3;
                return (uint64_t)v2;
            }
            if (as_f32((uint32_t)a2) > v16) {
                v13 = as_f32((uint32_t)v12);
            }
            v15 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v16 < as_f32((uint32_t)a2)), v15, v12);
            v12 = insert128(v15, as_u32(f32_fma(as_f32((uint32_t)v15) - v13, 0.5f, v13)), 0, 32);
            v14 = v14 - 1;
        } while (v14 != 0);
        *(uint32_u *)a3 = v3;
        return (uint64_t)v2;
    }
    *(uint32_u *)a4 = 0;
    v2 = (void *)4;
    v3 = *(uint32_u *)((void *)a1 + (uint64_t)v2);
    *(uint32_u *)a3 = v3;
    return (uint64_t)v2;
}

void *sub_1409de4a0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = (void *)a5;
    v2 = *(uint128_t *)a4;
    v3 = *(uint128_t *)a3;
    v4 = a6;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = insert128(*(uint128_t *)a2, (uint64_t)v3, 64, 64);
    v7 = insert128(v3, (uint64_t)v2, 64, 64);
    v8 = v_fmuladd32x4(v5, v_fsub32x4(v7, v6), v6);
    v9 = v_fmuladd32x4(v5, v_fmuladd32x4(v5, v_fsub32x4(v_shuffle64x2(v2, *(uint128_u *)v1, 0, 2), v7), v_fsub32x4(v7, v8)), v8);
    *(uint64_u *)a1 = v_fmuladd32x4(v5, v_fsub32x4(v_shuffle64x2(v9, v9, 1, 2), v9), v9);
    return v1;
}
