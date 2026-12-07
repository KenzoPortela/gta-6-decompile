#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e47fc0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"

void sub_142e47fc0(struct s_142e47fc0_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v3;
    void *v2, *v5;
    uint64_t v4;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a3;
    v2 = (void *)a5;
    if ((v_fcmp_une32x4(v1, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v3 = *(uint128_t *)a4;
        v4 = (uint64_t)local_78;
        v5 = (void *)a1->f0x18_64;
    } else {
        v5 = (void *)a1->f0x18_64;
        local_58 = v1;
        local_48 = 0;
        sub_142e48120(v5, &local_38, (uint32_t)a2, &local_48, &local_58);
        v3 = v_fadd32x4(local_38, *(uint128_u *)a4);
        v4 = (uint64_t)local_68;
        a2 = (uint32_t)a2;
    }
    *(uint128_t *)v4 = v3;
    sub_142e48060(v5, a2, v4, v2);
    return;
}

void sub_142e48060(void *a1, uint32_t a2, void *a3, void *a4)
{
    void *v1;
    float v2, v8, v9;
    uint128_t v3, v4, v5, v6, v7, v10;

    v1 = a1 + ((uint64_t)a2 << 5);
    v2 = as_f32((uint32_t)*(uint128_t *)a3);
    if (!(0.0f > v2)) {
        v3 = *(uint128_t *)v1;
        v1 = v1 + 16;
        v4 = *(uint128_t *)v1;
        v5 = v_fsub32x4(v3, v4);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        if (!(v2 * v2 > v8)) {
            v9 = as_f32(rsqrtss(as_u32(v8)));
            v10 = (uint128_t)as_u32(v2 / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v8) & as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8)));
            *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fsub32x4(v4, v3), v3);
            return;
        }
    }
    *(uint128_t *)a4 = *(uint128_t *)v1;
    return;
}

void sub_142e48120(void *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8;

    v1 = a1 + ((uint64_t)a3 << 5);
    v2 = *(uint128_t *)v1;
    v3 = v_fsub32x4(*(uint128_t *)(v1 + 16), v2);
    v4 = v_fadd32x4(v_fmuladd32x4(v3, *(uint128_t *)a4, v2), v_fmuladd32x4(v_fneg32x4(v3), *(uint128_u *)a5, v_fneg32x4(v2)));
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    *(uint128_t *)a2 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v7);
    return;
}

void sub_142e481a0(struct s_142e481a0_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v4, v5, v7, v10;
    void *v2, *v3, *v9;
    uint32_t v6, v8, v11;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint128_t *)a3;
    v2 = (void *)a1->f0x18_64;
    v3 = (void *)a5;
    local_d8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_c8 = v1;
    sub_142e48120(v2, &local_98, a2, &local_c8, &local_d8);
    v4 = *(uint128_t *)a4;
    v5 = local_98;
    if ((v_fcmp_uge32x4(v4, v5) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v6 = a2 + 1;
        if (v6 >= a1->f0x14_32) {
            *(uint128_t *)v3 = *(uint128_t *)(a1->f0x8_64 + ((uint64_t)(a1->f0x4_32 - 1) << 4));
            return;
        }
        v7 = v_fsub32x4(v4, v5);
        if ((v_fcmp_uge32x4(0, v7) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return;
        }
        v8 = v6;
        do {
            v9 = (void *)a1->f0x18_64;
            local_128 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            local_118 = 0;
            sub_142e48120(v9, &local_e8, v8, &local_118, &local_128);
            v10 = local_e8;
            if ((v_fcmp_uge32x4(v7, v10) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                local_f8 = v7;
                local_108 = 0;
                sub_142e47fc0(a1, v8, &local_108, &local_f8, v3);
            } else {
                v11 = v8 + 1;
                if (v11 >= a1->f0x14_32) {
                    *(uint128_t *)v3 = *(uint128_t *)(a1->f0x8_64 + ((uint64_t)(a1->f0x4_32 - 1) << 4));
                    return;
                }
                v8 = v11;
            }
            v7 = v_fsub32x4(v7, v10);
        } while ((v_fcmp_uge32x4(0, v7) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
        return;
    }
    local_a8 = *(uint128_t *)a4;
    local_b8 = *(uint128_t *)a3;
    sub_142e47fc0(a1, a2, &local_b8, &local_a8, v3);
    return;
}
