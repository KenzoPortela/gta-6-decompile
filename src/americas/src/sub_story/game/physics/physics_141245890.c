#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141245890.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"

int32_t sub_141245890(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint8_t a10)
{
    uint64_t rbx;
    void *v1, *v2, *v13;
    uint32_t v3, v7, v9, v16;
    uint8_t v4, v12;
    uint64_t v5, v6, v8;
    uint128_t v10, v11, v14, v15;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (void *)a6;
    local_c0 = a4;
    v2 = (void *)a5;
    v3 = a7;
    v4 = a10;
    v5 = a9;
    v6 = a8;
    local_68 = *(uint128_t *)v1;
    v7 = *(uint32_u *)v2;
    local_78 = *(uint128_t *)a3;
    local_88 = *(uint128_t *)a1;
    v8 = sub_141245a30(&local_88, &local_78, v7, &local_68, v3, v6, v5, v4);
    v9 = (rbx & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v8 != 0), 0)) {
        return v9;
    }
    v10 = *(uint128_t *)a2;
    v11 = *(uint128_t *)a1;
    v12 = a10;
    v13 = (void *)local_c0;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v10, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v11) & v_fcmp_ole32x4(v11, v_fadd32x4(v10, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0), 0)) {
        v14 = *(uint128_t *)v13;
        v15 = *(uint128_t *)a3;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v14, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v15) & v_fcmp_ole32x4(v15, v_fadd32x4(v14, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0), 0)) {
            return 0;
        }
    }
    local_98 = *(uint128_t *)v1;
    v16 = *(uint32_u *)v2;
    local_a8 = *(uint128_t *)v13;
    local_b8 = *(uint128_t *)a2;
    if ((uint8_t)sub_141245a30(&local_b8, &local_a8, v16, &local_98, v3, v6, v5, v12) == 0) {
        v9 = 0;
    }
    return v9;
}

int8_t sub_141245a30(void *a1, void *a2, uint32_t a3, struct s_141245a30_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    struct s_141245a30_32 *v1;
    uint8_t v2;
    uint128_t v3, v4, v6, v7, v8, v9, v12, v13, v14, v15, v16, v17;
    struct s_141245a30_33 *v5;
    int32_t v10;
    uint64_t v11;
    float v18, v19, v20, v21, v22, v23, v25, v26;
    bool v24, v27;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_7c[20];

    v1 = (struct s_141245a30_32 *)a6;
    v2 = a8;
    v1->f0x19_8 = 0;
    v3 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
    local_a8 = v3;
    local_98 = *(uint128_t *)a4;
    v4 = sub_141245d00(&local_a8, &local_98, v2);
    if (__builtin_expect(!!(((uint8_t)a3 & 0x20) != 0), 1)) {
        v1->f0x14_32 = v4;
        return 1;
    }
    v5 = (struct s_141245a30_33 *)a7;
    v6 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (__builtin_expect(!!((a3 >> 26) & 1), 0)) {
        v9 = rsqrtps(v8);
        v10 = a5;
        v11 = *(uint64_u *)atan2f;
        v1->f0x14_32 = v4;
        v12 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v8, v_fmul32x4(v9, v9)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9);
        v13 = v_fcmp_olt32x4(0, v8) & v_fmul32x4(v3, v12);
        v14 = ((fn_t)v11)(v13 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v13, v13, 1, 1, 7, 7), v12);
        v15 = ((fn_t)v11)((uint128_t)a4->f0x0_32 ^ u128(0x8000000080000000, 0x8000000080000000), a4->f0x4_32);
        sub_14350c070(local_7c, v10, v5);
        v16 = sub_14350c0c0(v14, v15, local_7c);
        return as_f32((uint32_t)v16) * as_f32((uint32_t)v16) > as_f32((uint32_t)v8);
    }
    v17 = sub_141245c80(v5, insert128(v8, as_u32(f32_sqrt(as_f32((uint32_t)v8))), 0, 32));
    v18 = v5->f0x0_f32;
    v19 = v5->f0x48_f32;
    v20 = as_f32((uint32_t)v17) * 0.017453292f;
    v21 = f32_fma(-0.017453292f, as_f32((uint32_t)v17), -0.0f);
    v22 = v18 * 0.017453292f;
    v23 = f32_fma(-v18, 0.017453292f, -0.0f);
    v24 = f32_unordered(v19, 0.0f);
    if (f32_lessgreater(v19, 0.0f) || v24) {
        v25 = v19 * 0.017453292f;
        if (!(v19 > 0.0f)) {
            v21 = v25 - v20;
            v23 = v25 - v22;
        } else {
            v20 = v25 + v20;
            v22 = v25 + v22;
        }
    } else {
        v26 = v5->f0x4c_f32;
        v27 = f32_unordered(v26, 0.0f);
        if (f32_lessgreater(v26, 0.0f) || v27) {
            if (!(v26 > 0.0f)) {
                v21 = v26 - v20;
                v23 = v26 - v22;
            } else {
                v20 = v26 + v20;
                v22 = v26 + v22;
            }
        }
    }
    if (as_f32((uint32_t)v4) > v20 || v21 > as_f32((uint32_t)v4)) {
        v1->f0x19_8 = 1;
        return 0;
    }
    if (as_f32((uint32_t)v4) > v22 || v23 > as_f32((uint32_t)v4)) {
        v1->f0x18_8 = 1;
    }
    v1->f0x14_32 = v4;
    return 1;
}

float sub_141245c80(struct s_141245c80_0 *a1, uint128_t a2)
{
    float v1, v3, v4;
    uint32_t v2;

    v1 = a1->f0x4_f32;
    if (__builtin_expect(!!(!(v1 > 0.0f)), 0)) {
        v2 = a1->f0x0_32;
    } else {
        v4 = a1->f0xc_f32;
        v3 = a1->f0x8_f32;
        v2 = as_u32(f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a2) - v4), u128(0x3f8000003f800000, 0x3f8000003f800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v3 - as_f32((uint32_t)a2)) & insert128(a2, as_u32((as_f32((uint32_t)a2) - v3) / (v4 - v3)), 0, 32))), a1->f0x0_f32 - v1, v1));
    }
    return as_f32(v2);
}

float sub_141245d00(void *a1, void *a2, uint8_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    float v20;

    v1 = *(uint128_t *)a1;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v2 = v_shuffle32x4(0, *(uint128_u *)a2, 4, 5, 2, 7);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = rsqrtps(v5);
        v7 = v_fcmp_olt32x4(0, v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
        v8 = v_shuffle32x4(v1, 0, 0, 1, 6, 3);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        v13 = v_fcmp_olt32x4(0, v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v1);
        v14 = atan2f(v13 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v13, v13, 1, 1, 7, 7));
    } else {
        v15 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        v19 = v_fcmp_olt32x4(0, v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v1);
        v14 = atan2f(v19 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v19, v19, 1, 1, 7, 7));
        v7 = *(uint64_u *)a2;
    }
    v20 = as_f32((uint32_t)v14) - as_f32((uint32_t)as_u128(atan2f(v7 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v7, v7, 1, 1, 3, 3))));
    return as_f64(v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v20 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v20 + 3.1415927f), insert128(v14, as_u32(v20), 0, 32), insert128(v14, as_u32(v20 + 6.2831855f), 0, 32)), insert128(v14, as_u32(v20 + -6.2831855f), 0, 32)));
}
