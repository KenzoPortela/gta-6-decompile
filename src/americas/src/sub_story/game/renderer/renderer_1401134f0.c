#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1401134f0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

void sub_1401134f0(struct s_1401134f0_0 *a1, int32_t a2, void *a3)
{
    void *v1, *v14, *v16, *v19;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v17, v18, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32;

    sub_1401137e0(a1, (uint32_t)a2, a3);
    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = *(uint128_t *)a3;
        v3 = *(uint128_t *)(v1 + 16);
        v4 = *(uint128_t *)(v1 + 32);
        v5 = *(uint128_t *)v1;
        v6 = *(uint128_t *)(v1 + 48);
        v7 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9);
        v12 = rcpps(v11);
        v13 = v_select32x4(v_fcmp_oeq32x4(v11 ^ u128(0x8000000080000000, 0x8000000080000000), v11), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12));
        v14 = a3 + 16;
        v15 = v_fmul32x4(v13, *(uint128_u *)v14);
        v16 = a3 + 48;
        v17 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v3, v_shuffle32x4(v4, v3, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)v16);
        v18 = v_fmul32x4(v13, v2);
        v19 = a3 + 32;
        v20 = v_fmul32x4(v13, *(uint128_u *)v19);
        v21 = (uint32_t)v18;
        v22 = (uint32_t)v15;
        *(uint128_t *)a3 = v_fmuladd32x4(v4, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v3, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v5)));
        v23 = (uint32_t)v20;
        v24 = (uint32_t)v17;
        v25 = v_fmuladd32x4(v4, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v3, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmuladd32x4(v5, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v6)));
        v26 = v_shuffle32x4(v25, v6, 0, 1, 2, 7);
        v27 = v_fadd32x4(v11, u128(0xbf800000bf800000, 0xbf800000bf800000));
        *(uint128_t *)v14 = v_shuffle32x4(v_fmuladd32x4(v4, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v3, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v5))), v27, 0, 1, 2, 4);
        *(uint128_t *)v19 = v_shuffle32x4(v_fmuladd32x4(v4, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v3, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v5))), v27, 0, 1, 2, 6);
        v28 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v29 = v_fround_rtz32x4(v_fmul32x4(v26, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28, v28)));
        v30 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v29));
        v31 = v_shuffle32x4(v_shuffle32x4(v25, v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), v26), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v6), 0, 1, 2, 7);
        v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)v16 = v_fmuladd32x4(v_shuffle64x2(v32, v32, 1, 3), 0x4200000042000000, v31);
    }
    return;
}

void sub_140113740(uint64_t a1, void *a2, void *a3)
{
    struct s_140113740_32 *v1;

    v1 = (struct s_140113740_32 *)sub_145310cd0(a1);
    if (v1 != NULL) {
        if (*(uint64_u *)(v1->f0x20_64 + 96) == 0xc59a9bd382e2d4ff) {
            *(uint64_u *)a3 = 0x3f19999a;
            *(uint64_u *)(a3 + 8) = 0x3f19999a3f000000;
            return;
        }
    }
    *(uint128_t *)a3 = *(uint128_t *)(a2 + 112);
    return;
}

void *class_14633fca0__vf12(uint64_t a1, void *a2, void *a3)
{
    v256_t v1;
    uint128_t v2, v3;

    v1 = *(v256_u *)(a3 + 64);
    *(v256_u *)(a2 + 16) = *(v256_u *)(a3 + 80);
    *(v256_u *)a2 = v1;
    v2 = *(uint128_t *)(a3 + 112);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(a2 + 48) = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    return a2;
}

void sub_1401137e0(struct s_1401137e0_0 *a1, int32_t a2, void *a3)
{
    uint64_t v1, v11;
    v256_t v2, v3, v12, v13;
    uint128_t v4, v5, v6, v7, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    int32_t v8;
    void *v9;
    uint16_t v10;
    uint8_t local_68[48];

    if (__builtin_expect(!!(a2 == -1), 1)) {
        v1 = a1->f0x0_64 + (uint64_t)a1->f0x1d8_32 * 48;
        v2 = *(v256_u *)v1;
        v3 = *(v256_u *)(v1 + 16);
        v4 = trunc128_256(v3);
        v5 = extract128_256(v3, 128);
        v6 = trunc128_256(v2);
        v7 = extract128_256(v2, 128);
    } else {
        v8 = a1->f0x1d8_32;
        v9 = (void *)a1->f0x0_64;
        v10 = *(uint16_u *)(v9 + (int64_t)v8 * 96 + ((int64_t)a2 << 1) + 48);
        if (v10 == -1) {
            sub_144da5ae0(a1, local_68, (uint32_t)a2);
            goto L_b4;
        }
        v11 = (int64_t)v10 * 48 + ((uint64_t)v9 + (uint64_t)(uint32_t)v8 * 48);
        v12 = *(v256_u *)(v11 + 48);
        v13 = *(v256_u *)(v11 + 64);
        v4 = trunc128_256(v13);
        v5 = extract128_256(v13, 128);
        v6 = trunc128_256(v12);
        v7 = extract128_256(v12, 128);
    }
    *(v256_u *)&local_68[16] = concat256_128(v5, v4);
    *(v256_u *)local_68 = concat256_128(v7, v6);
L_b4:
    v14 = *(uint128_t *)local_68;
    v15 = *(uint32_u *)&local_68[12];
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = *(uint128_t *)&local_68[16];
    v18 = v_fadd32x4(v14, v14);
    v19 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
    v20 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
    v21 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
    v22 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
    v23 = v_fmuladd32x4(v20, v18, v_fmul32x4(v21, v16));
    v24 = v_fmuladd32x4(v_fneg32x4(v16), v22, v_fmul32x4(v19, v18));
    v25 = v_fmuladd32x4(v_fneg32x4(v22), v20, v_fneg32x4(v_fmuladd32x4(v19, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)a3 = v_shuffle32x4(v24, v_shuffle32x4(v25, v23, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(a3 + 16) = v_shuffle32x4(v23, v_shuffle32x4(v24, v25, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(a3 + 32) = v_shuffle32x4(v25, v_shuffle32x4(v23, v24, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(a3 + 48) = v17;
    return;
}
