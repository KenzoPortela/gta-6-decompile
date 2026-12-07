#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140d8aae0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/network/network_140301860.h"

void sub_140d8aae0(struct s_140d8aae0_0 *a1, struct s_140d8aae0_1 *a2, uint16_t a3, void *a4, uint64_t a5)
{
    void *v1, *v5;
    uint128_t v2, v3, v4, v6, v10, v11, v12, v13, v14, v15, v17, v19;
    uint8_t v7;
    struct s_140d8aae0_32 *v8;
    v256_t v9;
    float v16, v18;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[64];

    v1 = (void *)a5;
    v2 = v_fsub32x4(*(uint128_t *)v1, *(uint128_u *)(a4 + 48));
    v3 = v_fmul32x4(v2, *(uint128_u *)a4);
    v4 = v_fmul32x4(v2, *(uint128_u *)(a4 + 16));
    v5 = a4 + 32;
    v6 = v_fmul32x4(v2, *(uint128_u *)v5);
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_32 = 0;
    a1->f0x4_8 = 0;
    v7 = a2->f0x10_8;
    if (__builtin_expect(!!(v7 == 6), 0)) {
        if (a3 <= 0xfffd && a2->f0x9a_16 > a3) {
            v8 = *(ptr_u *)(a2->f0x70_64 + ((uint64_t)a3 << 3));
            if (v8 != NULL && v8->f0x10_8 != 6) {
                local_98 = *(uint128_t *)v1;
                v9 = *(v256_u *)v5;
                *(v256_u *)local_48 = *(v256_u *)a4;
                *(v256_u *)&local_48[32] = v9;
                sub_140d8aae0(a1, v8, 0xffff, local_48, &local_98);
            }
        }
    } else {
        v10 = v_shuffle32x4(v3, 0, 0, 1, 2, 7);
        v11 = v_shuffle32x4(v4, 0, 0, 1, 2, 7);
        v12 = v_shuffle32x4(v6, 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v11, 0, 2, 4, 6), v_shuffle32x4(v12, v11, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v10, v11, 0, 2, 4, 6), v_shuffle32x4(v10, v11, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v13, 0, 2, 4, 6), v_shuffle32x4(v14, v13, 1, 3, 5, 7));
        if (v7 == 9) {
            v16 = *(float_u *)(g_149d17320 + ((uint64_t)*(uint8_t *)&g_149d1732c << 2));
            v17 = v_fsub32x4(*(uint128_t *)((void *)a2 + 32), *(uint128_u *)((void *)a2 + 64));
            local_58 = v15;
            sub_140d8ac80(a1, &local_58, v17, v_shuffle32x4(v17, v17, 1, 1, 3, 3), f32_lessgreater(0.0f, v16) | f32_unordered(0.0f, v16));
        } else if (v7 == 3) {
            v18 = *(float_u *)(g_149d17320 + ((uint64_t)*(uint8_t *)&g_149d1732c << 2));
            local_68 = *(uint128_t *)((void *)a2 + 32);
            v19 = *(uint128_t *)((void *)a2 + 48);
            local_88 = v15;
            local_78 = v19;
            sub_140d8af80(a1, &local_88, &local_78, &local_68, f32_lessgreater(0.0f, v18) | f32_unordered(0.0f, v18));
        }
    }
    return;
}

void sub_140d8ac80(struct s_140d8ac80_0 *a1, void *a2, uint128_t a3, uint128_t a4, uint8_t a5)
{
    float v1, v4, v5, v7, v18;
    uint128_t v2, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint8_t v3;
    uint128_t local_78;

    v1 = as_f32((uint32_t)a3) * 6.2831855f;
    v2 = *(uint128_t *)a2;
    v3 = a5;
    v4 = as_f32((uint32_t)a4) + as_f32((uint32_t)a4);
    local_78 = v2;
    v5 = v1 * as_f32((uint32_t)a3);
    v6 = insert128(a3, as_u32(v5), 0, 32);
    v7 = v4 * v1;
    v8 = insert128(a4, as_u32(v7), 0, 32);
    sub_140d8ade0(a1, &local_78, a3, a4, v3);
    a1->f0x8_f32 = v4 * v5;
    v9 = v_shuffle32x4(v2, 0, 0, 5, 2, 7);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_fdiv32x4(v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12), v2, 0, 5, 2, 3), v_shuffle32x4(a3, a4, 0, 4, 2, 3));
    v15 = v_select32x4(v_fcmp_olt32x4(v14, u128(0xbf80000000000000, 0xbf80000000000000)), u128(0xbf80000000000000, 0xbf80000000000000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v14));
    v16 = v_fmax_x86_32x4(v15 ^ u128(0x8000000080000000, 0x8000000080000000), v15);
    v17 = v_shuffle32x4(v16, v16, 1, 1, 3, 3);
    v18 = as_f32((uint32_t)v_select32x4(insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) < as_f32((uint32_t)v16)), 0, 32), v8, v6));
    a1->f0xc_f32 = v18;
    a1->f0x10_f32 = v18 / f32_max_x86(v5, v7);
    return;
}

void sub_140d8ade0(struct s_140d8ade0_0 *a1, struct s_140d8ade0_1 *a2, uint128_t a3, uint128_t a4, uint8_t a5)
{
    uint8_t v1, v13;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v15;
    bool v12;
    float v14;

    v1 = a5;
    v2 = *(uint128_t *)a2;
    a1->f0x0_16 = 0;
    v3 = v_fmul32x4(v2, v2);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = (uint32_t)v4;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = rsqrtps(v6);
    v8 = a2->f0x8_32;
    v9 = v_fdiv32x4(v_shuffle32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v4), 0, 4, -1, -1), v_shuffle32x4(a4, a3, 0, 4, 2, 3));
    v10 = v_select32x4(v_fcmp_olt32x4(v9, u128(0xbf800000, 0xbf800000)), u128(0xbf800000, 0xbf800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v9));
    v11 = v_fcmp_olt32x4(v10, 0xbf80000000000000);
    v12 = -1.0f >= as_f32((uint32_t)v10);
    v13 = movemask64x2(v_shuffle32x4(v11, v11, 0, 0, 5, 5));
    if ((v13 & 1) != 0) {
        v14 = as_f32((uint32_t)v10 ^ 0x80000000);
    } else {
        v14 = as_f32((uint32_t)v10);
    }
    v15 = v_shuffle32x4(v10, v10, 1, 1, 3, 3);
    sub_140d8af40(a1, insert128(v15, as_u32(as_f32((uint32_t)v15) * v14), 0, 32), v1);
    a1->f0x2_8 = (v13 & 2) == 0 ? f32_to_i32_trunc(as_f32((uint32_t)v15) * 127.0f) : 129;
    a1->f0x3_8 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < -1.0f), 0, 32), u128(0xc2fe0000c2fe0000, 0xc2fe0000c2fe0000), insert128(v10, as_u32(as_f32((uint32_t)v10) * 127.0f), 0, 32))));
    a1->f0x4_8 = !(as_f32((uint32_t)v10) >= 1.0f) ? (uint32_t)(uint8_t)(v12 << 2) : 5;
    return;
}

void sub_140d8af40(void *a1, uint128_t a2, uint8_t a3)
{
    float v1;

    v1 = as_f32((uint32_t)(~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32)));
    if (a3 != 0) {
        v1 = v1 * v1;
    }
    *(uint8_t *)a1 = f32_to_i32_trunc(v1 * 255.0f);
    return;
}

void sub_140d8af80(struct s_140d8af80_0 *a1, void *a2, void *a3, void *a4, uint8_t a5)
{
    uint128_t v1, v2, v3, v5, v6, v11, v12, v14, v15, v17, v18, v19;
    uint8_t v4;
    float v7, v8, v9, v10, v13, v16, v20, v21;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a4;
    v3 = *(uint128_t *)a2;
    v4 = a5;
    local_68 = v1;
    local_58 = v3;
    local_78 = v2;
    v5 = v_fsub32x4(v2, v1);
    sub_140d8b100(a1, &local_58, &local_68, &local_78, v4);
    v6 = v_shuffle32x4(v5, v5, 1, 1, 3, 3);
    v7 = as_f32((uint32_t)v5) * as_f32((uint32_t)v6);
    v8 = as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2));
    v9 = as_f32((uint32_t)v6) * v8;
    v10 = as_f32((uint32_t)v5) * v8;
    a1->f0x8_f32 = v7 * v8;
    v11 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
    v12 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11), v5);
    v13 = as_f32((uint32_t)v3) / as_f32((uint32_t)v12);
    v14 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v13 < -1.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v13)), 0, 32));
    v15 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
    v16 = f32_max_x86(as_f32((uint32_t)v15), as_f32((uint32_t)v14));
    v17 = v_fdiv32x4((uint128_t)(uint64_t)(v3 >> 32), v_shuffle32x4(v12, v12, 1, 2, 6, 7));
    v18 = v_select32x4(v_fcmp_olt32x4(v17, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v17));
    v19 = v_fmax_x86_32x4(v18 ^ u128(0x8000000080000000, 0x8000000080000000), v18);
    v20 = f32_max_x86(v16, f32_max_x86(as_f32((uint32_t)v19), as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 3, 3))));
    v21 = as_f32((uint32_t)v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v20 == v16), 0, 32), insert128(v6, as_u32(v9), 0, 32), v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v20 == as_f32((uint32_t)v19)), 0, 32), insert128(v5, as_u32(v10), 0, 32), insert128(v5, as_u32(v7), 0, 32))));
    a1->f0xc_f32 = v21;
    a1->f0x10_f32 = v21 / f32_max_x86(v9, f32_max_x86(v10, v7));
    return;
}

void sub_140d8b100(struct s_140d8b100_0 *a1, void *a2, void *a3, void *a4, uint8_t a5)
{
    uint128_t xmm6;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v11, v13, v14;
    uint64_t v10, v17;
    uint8_t v12, v24;
    float v15, v16, v18, v19, v20, v21, v22;
    int32_t v23, v25, v26;
    uint64_t local_9c;
    uint8_t local_94[8];
    uint32_t local_8c;
    uint128_t local_88;

    local_88 = xmm6;
    v2 = *(uint128_t *)a4;
    v1 = *(uint128_t *)a3;
    v3 = v_fsub32x4(v1, *(uint128_u *)a2);
    local_9c = 0x300000003;
    v4 = v_fsub32x4(v2, v1);
    v5 = rcpps(v4);
    v6 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v5, v4, u128(0xbf800000bf800000, 0xbf800000bf800000)), v5, v_fneg32x4(v5)), v_fadd32x4(v3, v3), u128(0xbf800000bf800000, 0xbf800000bf800000));
    v7 = v_shuffle32x4(v6, v6, 1, 1, 3, 3);
    v8 = v_shuffle64x2(v6, v6, 1, 2);
    *(uint64_u *)local_94 = v6;
    v9 = v_fmax_x86_32x4(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v6);
    local_8c = v8;
    if (!(as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 3, 3)) > as_f32((uint32_t)v9))) {
        v10 = (uint64_t)&local_94[4];
        v11 = v8;
    } else {
        sub_140301860(local_94, &local_94[4], &local_8c);
        v10 = (uint64_t)local_94;
        v11 = local_8c;
    }
    *(uint32_u *)v10 = v7;
    v12 = a5;
    v13 = v_shuffle32x4(v11, (uint128_t)*(uint32_u *)local_94, 0, 4, 2, 3);
    v14 = v_fmax_x86_32x4(v13 ^ u128(0x8000000080000000, 0x8000000080000000), v13);
    if (!(as_f32((uint32_t)v14) > as_f32((uint32_t)v_shuffle32x4(v14, v14, 1, 1, 3, 3)))) {
        v15 = *(float_u *)&local_94[4];
        v16 = f32_max_x86(as_f32(as_u32(v15) ^ 0x80000000), v15);
        v17 = (uint64_t)&local_8c;
        while (as_f32((uint32_t)v14) > v16) {
            *(float_u *)v17 = v15;
            v15 = *(float_u *)(v17 - 8);
            v16 = f32_max_x86(as_f32(as_u32(v15) ^ 0x80000000), v15);
            v17 = v17 - 4;
        }
    } else {
        sub_140301860(local_94, &local_8c, &local_88);
        v17 = (uint64_t)local_94;
    }
    *(uint32_u *)v17 = v11;
    v18 = *(float_u *)local_94;
    a1->f0x0_32 = 0;
    v19 = *(float_u *)&local_94[4];
    v20 = v18 * v19;
    sub_140d8af40(a1, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v20 < 0.0f), (uint128_t)as_u32(f32_fma(-v18, v19, -0.0f)), (uint128_t)as_u32(v20)), v12);
    v21 = as_f32(local_8c);
    v22 = v20 * v21;
    sub_140d8b400(a1, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v22 < 0.0f), (uint128_t)as_u32(f32_fma(-v21, v20, -0.0f)), (uint128_t)as_u32(v22)), v12);
    if (__builtin_expect(!!(f32_lessgreater(v18, as_f32((uint32_t)v6)) || f32_unordered(v18, as_f32((uint32_t)v6))), 1)) {
        a1->f0x2_8 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < -1.0f), 0, 32), u128(0xc2fe0000c2fe0000, 0xc2fe0000c2fe0000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v6)) * 127.0f), 0, 32))));
        if (f32_lessgreater(v18, as_f32((uint32_t)v7)) || f32_unordered(v18, as_f32((uint32_t)v7))) {
            v23 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < -1.0f), 0, 32), u128(0xc2fe0000c2fe0000, 0xc2fe0000c2fe0000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v7)) * 127.0f), 0, 32))));
            a1->f0x3_8 = v23;
            v24 = (0.0f > as_f32((uint32_t)v8)) ^ 5;
        } else {
            v25 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < -1.0f), 0, 32), u128(0xc2fe0000c2fe0000, 0xc2fe0000c2fe0000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v8)) * 127.0f), 0, 32))));
            a1->f0x3_8 = v25;
            v24 = !(0.0f > as_f32((uint32_t)v7));
        }
    } else {
        a1->f0x2_8 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < -1.0f), 0, 32), 0xc2fe0000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v7)) * 127.0f), 0, 32))));
        v26 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < -1.0f), 0, 32), 0xc2fe0000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v8)) * 127.0f), 0, 32))));
        a1->f0x3_8 = v26;
        v24 = (0.0f > as_f32((uint32_t)v6)) ^ 3;
    }
    a1->f0x4_8 = v24;
    return;
}

void sub_140d8b400(struct s_140d8b400_0 *a1, uint128_t a2, uint8_t a3)
{
    float v1;

    v1 = as_f32((uint32_t)(~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32)));
    if (a3 != 0) {
        v1 = v1 * v1;
    }
    a1->f0x1_8 = f32_to_i32_trunc(v1 * 255.0f);
    return;
}
