#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141246db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/task/ai_1433b5790.h"

void sub_141246db0(struct s_141246db0_0 *a1, struct s_141246db0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v4, v6, v7, v10, v11, v12, v15;
    void *v2, *v9;
    uint8_t v3, v5, v21;
    uint64_t v8, v17;
    float v13, v14;
    uint32_t v16, v19, v20, v23;
    struct s_141246db0_32 *v18;
    struct s_141246db0_33 *v22;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint128_t *)a4;
    v2 = (void *)a5;
    v3 = 1;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0), 0)) {
        v4 = *(uint128_t *)v2;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || a2->f0x78_8 == 0) {
            v5 = 0;
        } else {
            *(uint128_t *)local_e8 = 0;
            *(uint128_t *)local_f8 = 0;
            v6 = *(uint128_t *)((void *)a2 + 16);
            v7 = *(uint128_t *)((void *)a2 + 48);
            local_98 = *(uint128_t *)((void *)a2 + 32);
            local_88 = v6;
            local_a8 = v7;
            if ((uint8_t)sub_1412470e0(local_e8, &local_88, &local_98, &local_a8) != 0) {
                local_c8 = v1;
                local_b8 = v6;
                local_d8 = v4;
                v8 = sub_1412470e0(local_f8, &local_b8, &local_c8, &local_d8);
                if ((uint8_t)v8 != 0) {
                    v5 = as_f32(as_u32(*(float_u *)local_e8 - *(float_u *)local_f8) & 0x7fffffff) > 0.2f;
                    goto L_b12;
                }
            }
            v5 = 0;
        L_b12:
            v3 = 0;
        }
    } else {
        v5 = 0;
    }
    v9 = (void *)a2 + 16;
    v10 = v_fsub32x4(*(uint128_t *)v9, *(uint128_u *)a3);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    v14 = as_f32(rsqrtss(as_u32(v13)));
    v15 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32);
    if (__builtin_expect(!!(!(f32_max_x86(as_f32((uint32_t)(v15 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v15)) > 0.05f)), 0)) {
        v16 = a2->f0x0_32;
        v17 = (uint64_t)v16 & 0x1ffff;
        if (v17 != 0x1ffff) {
            v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3));
            if (v18 != NULL) {
                v19 = v18->f0x30_32;
                v20 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
                if ((v5 | ((((v16 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v19) ^ v19)) != 0) | (v18->f0x8_32 * (uint32_t)v17 + v18->f0x0_64 != (uint64_t)a1)) != 1) {
                    return;
                }
            }
        }
    }
    v21 = a1->f0x30_8;
    v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3));
    v23 = (uint32_t)(((uint64_t)a1 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
    a2->f0x0_32 = (((uint32_t)v21 & 0x1f) << 17) | v23 | ((*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) << 5) & 0xffc00000);
    *(uint128_t *)v9 = *(uint128_t *)a3;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        *(uint128_t *)((void *)a2 + 32) = *(uint128_t *)a4;
        *(uint128_t *)((void *)a2 + 48) = *(uint128_t *)v2;
    }
    sub_141247150(a2); return;
}

int8_t sub_1412470e0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8;
    uint32_t v5;

    v1 = *(uint128_t *)a4;
    v2 = v_shuffle32x4(v_fmul32x4(v1, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = movemask32x4(v_fcmp_une32x4(v4, 0));
    if (v5 != 0) {
        v6 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2), v1), 0, 0, 1, 2, 7);
        v7 = rcpps(v4);
        v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        *(uint128_t *)a1 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v4, u128(0xbf800000bf800000, 0xbf800000bf800000))), v7, v7));
    }
    return (uint8_t)v5 != 0;
}

void sub_141247150(struct s_141247150_0 *a1)
{
    uint32_t v1, v4, v5, v12, v13, v14, v24, v27;
    uint64_t v2, v6, v21;
    struct s_141247150_32 *v3;
    float v7;
    uint8_t v8, v15, v16, v17, v18, v19, v20, v25;
    uint128_t v9, v10, v11;
    struct s_141247150_33 *v22;
    struct s_141247150_34 *v23;
    struct s_141247150_35 *v26;
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = v3->f0x0_64;
    if (v6 == 0) {
        return;
    }
    v7 = a1->f0x6c_f32;
    v8 = a1->f0x78_8;
    local_b0 = (uint64_t)a1;
    if (v8 == 1) {
        v9 = *(uint128_t *)((void *)a1 + 32);
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v10 = *(uint128_t *)((void *)a1 + 48);
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                *(uint128_t *)local_a8 = 0;
                v11 = *(uint128_t *)((void *)a1 + 16);
                local_88 = v9;
                local_78 = v11;
                local_98 = v10;
                if ((uint8_t)sub_1412470e0(local_a8, &local_78, &local_88, &local_98) != 0) {
                    v7 = v7 + *(float_u *)local_a8;
                }
                a1 = (struct s_141247150_0 *)local_b0;
            }
        }
    }
    v12 = a1->f0x60_32;
    v13 = a1->f0x64_32;
    v14 = a1->f0x68_32;
    v15 = a1->f0x76_8;
    v16 = a1->f0x77_8;
    v17 = a1->f0x75_8;
    v18 = a1->f0x73_8;
    v19 = a1->f0x72_8;
    v20 = a1->f0x71_8;
    v21 = v6 + (uint32_t)v2 * v3->f0x8_32;
    local_68 = *(uint128_t *)((void *)a1 + 16);
    sub_1433b5790(local_a8, &local_68, &g_146723390, v12, v21, (void *)a1 + 64, (void *)a1 + 80, (void *)a1 + 121, v20, v19, v14, v13, v12, v18, v7, v17, v15, v16, 0);
    v22 = (struct s_141247150_33 *)local_b0;
    v22->f0x70_8 = *(uint8_t *)&local_a8[8];
    v23 = *(ptr_u *)local_a8;
    if (v23 == NULL) {
        v24 = 0x1ffff;
    } else {
        v25 = v23->f0x30_8;
        v26 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v25 << 3));
        v27 = (uint32_t)(((uint64_t)v23 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
        v24 = (((uint32_t)v25 & 0x1f) << 17) | v27 | ((*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) << 5) & 0xffc00000);
    }
    v22->f0x4_32 = v24;
    return;
}
