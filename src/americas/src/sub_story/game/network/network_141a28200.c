#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a28200.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int32_t sub_141a28200(struct s_141a28200_0 *a1, float a2, void *a3)
{
    uint64_t rsi;
    struct s_141a28200_32 *v1;
    uint32_t v2, v6;
    struct s_141a28200_33 *v3;
    struct s_141a28200_34 *v4;
    uint8_t v5;
    uint128_t v7, v8, v10, v11;
    float v9, v12, v13;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_141a28200_32 *)a1->f0x8_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    v3 = (struct s_141a28200_33 *)v1->f0x11e8_64;
    if (v3 == NULL) {
        return v2;
    }
    v4 = (struct s_141a28200_34 *)v1->f0x13b0_64;
    v5 = v3->f0x28e0_64;
    if (__builtin_expect(!!(v4 != NULL), 1)) {
        v6 = v4->f0x2030_32;
        if (__builtin_expect(!!(((uint8_t)v6 & 8) != 0), 1)) {
            if ((v5 & 1) == 0) {
                return v2;
            }
            return 0;
        }
        if (__builtin_expect(!!((v5 & 1) != 0 && (v6 & 2) != 0), 0)) {
            return 0;
        }
    }
    if ((v5 & 1) != 0) {
        v7 = *(uint128_t *)a3;
        v8 = *(uint128_t *)(a1->f0x0_64 + 112);
        local_78 = v7;
        v9 = f32_max_x86(as_f32(as_u32(a2) ^ 0x80000000), a2);
        local_68 = v8;
        if (__builtin_expect(!!(!(f32_max_x86(0.2f, as_f32((uint32_t)sub_141a28360(&local_68, v3, &local_78)) * 0.5f) > v9)), 0)) {
            local_88 = v8;
            sub_144dc3790(&local_88, &local_58);
            v10 = v_fsub32x4(v7, local_58);
            v11 = v_fmul32x4(v10, v10);
            v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
            v13 = as_f32(rsqrtss(as_u32(v12)));
            if (v3->f0x27dc_f32 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32)))) {
                v2 = 0;
            }
        } else {
            v2 = 0;
        }
    }
    return v2;
}

float sub_141a28360(void *a1, struct s_141a28360_1 *a2, void *a3)
{
    uint128_t v1, v2, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v17, v19;
    uint32_t v3;
    uint64_t v5;
    float v15, v16, v18, v20;
    uint128_t local_b8;
    uint128_t local_a8;

    local_b8 = *(uint128_t *)a1;
    v1 = *(uint128_t *)a3;
    sub_144dc3790(&local_b8, &local_a8);
    v2 = local_a8;
    if (a2 == NULL) {
        v3 = 0;
    } else {
        v3 = a2->f0x27f0_32;
    }
    v4 = v_fsub32x4(v1, v2);
    v5 = *(uint64_u *)atan2f;
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9);
    v11 = v_fmul32x4(v10, v4);
    v12 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(v10, v10)) & u128(0x200000002, 0x200000002), 0), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e)), v11);
    v13 = v_fmuladd32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v11), u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v12, v12, 1, 1, 5, 5)), 0, 6, -1, -1), v_shuffle32x4((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0), v4);
    v14 = ((fn_t)v5)(&local_b8, &local_a8, v4, v11);
    v15 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v5))(v13 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v13, v13, 1, 1, 3, 3))) - as_f32((uint32_t)v14);
    v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v17 = fmodf(v16 + v15, 6.2831855f);
    v18 = as_f32((uint32_t)v17) - v16;
    v19 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v18 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v17, as_u32(v18), 0, 32));
    v20 = f32_max_x86(as_f32((uint32_t)(v19 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v19));
    return v20 + v20;
}
