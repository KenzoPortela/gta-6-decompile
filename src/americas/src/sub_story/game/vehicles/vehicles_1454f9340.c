#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1454f9340.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"

int8_t sub_1454f9340(int32_t a1, uint64_t a2, uint32_t a3, struct s_1454f9340_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_1454f9340_32 *v1;
    uint128_t v2, v3, v7, v9, v10, v11, v13, v14, v15, v16, v20, v21, v22, v23, v25, v26, v27, v28, v29,
        v30;
    uint64_t v4, v5, v17, v18, v19;
    uint32_t v6, v8;
    void *v12, *v24;
    uint8_t local_188[12];
    uint8_t local_178[12];
    uint8_t local_168[12];
    uint8_t local_158[12];
    uint8_t local_148[104];

    v1 = (struct s_1454f9340_32 *)a5;
    v3 = *(uint128_t *)a6;
    v2 = *(uint128_t *)a7;
    v4 = a8;
    *(uint64_u *)&local_148[32] = 0x3f800000;
    *(uint64_u *)&local_148[40] = 0;
    *(uint64_u *)&local_148[48] = 0x3f80000000000000;
    *(uint64_u *)&local_148[56] = 0;
    *(uint64_u *)&local_148[64] = 0;
    *(uint64_u *)&local_148[72] = 0x3f800000;
    *(uint64_u *)&local_148[96] = v4;
    *(uint128_t *)&local_148[80] = v3;
    v5 = v1->f0x0_64;
    *(uint64_u *)local_168 = a2;
    *(uint32_u *)&local_168[8] = a3;
    v6 = v1->f0x8_32;
    *(uint64_u *)local_158 = v5;
    *(uint32_u *)&local_158[8] = v6;
    sub_1454f96a0((uint32_t)a1, local_168, local_158, local_148);
    v7 = *(uint128_t *)&local_148[16];
    *(uint64_u *)local_178 = v5;
    *(uint32_u *)&local_178[8] = v6;
    *(uint64_u *)local_188 = a4->f0x0_64;
    v8 = a4->f0x8_32;
    *(uint32_u *)&local_188[8] = v8;
    sub_1454f9790((uint32_t)a1, local_188, local_178, local_148);
    if (a1 < 1) {
        v9 = v_fcmp_olt32x4(v7, v2);
        v10 = (uint32_t)v9;
        return (v_shuffle32x4(v10, v10, 0, 0, 0, 0) & v_shuffle32x4(v9, v9, 1, 1, 5, 5) & v_shuffle32x4(v9, v9, 2, 2, 6, 6)) != 0;
    }
    v11 = *(uint128_t *)&local_148[16];
    v12 = *(ptr_u *)&local_148[96];
    v13 = rcpps(v11);
    v14 = v_fcmp_une32x4(v11, 0) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13), v_fmax_x86_32x4(v_fsub32x4(v2, v7), 0));
    v15 = (uint32_t)v14;
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = 0;
    v18 = 0;
    do {
        if (!((*(uint32_u *)(v12 + ((uint64_t)((uint32_t)v17 >> 5) << 2)) >> ((uint32_t)v17 & 0x1f)) & 1)) goto continue_1454f94ef;
        v19 = v1->f0x0_64 + (v18 << 2);
        v20 = *(uint128_u *)(v19 + 16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v21 = (uint32_t)v20;
        v22 = *(uint128_u *)v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v23 = (uint32_t)v22;
        if ((v_fcmp_oeq32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v22, v22, 1, 1, 5, 5)), v_shuffle32x4(v22, v22, 2, 2, 6, 6)), v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v20, v20, 1, 1, 5, 5)), v_shuffle32x4(v20, v20, 2, 2, 6, 6))), u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v14), v16) & v_fcmp_ole32x4(v16, v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v14))) & 7) != 0) goto continue_1454f94ef;
            v24 = (void *)a4->f0x0_64;
            v25 = v_fmul32x4(v16, *(uint128_u *)(v24 + v18));
        } else {
            v24 = (void *)a4->f0x0_64;
            v26 = v_fcmp_olt32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v20) & u128(0x3f8000003f800000, 0x3f8000003f800000);
            v27 = v_fcmp_olt32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v22) & u128(0x3f8000003f800000, 0x3f8000003f800000);
            v28 = v_zext32to64x2((uint64_t)v26);
            v29 = v_fcmp_olt32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)(v19 + 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x3f8000003f800000, 0x3f8000003f800000);
            v30 = v_shuffle32x4(v27, v29, 0, 4, 1, 5);
            v25 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v27, v29, 2, 6, 3, 7), v_shuffle32x4(v26, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_shuffle32x4(v30, v28, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v30, v28, 0, 4, 1, 5), v16))), *(uint128_u *)(v24 + v18));
        }
        *(uint128_t *)(v24 + v18) = v25;
    continue_1454f94ef:
        v17 = v17 + 1;
        v18 = v18 + 16;
    } while ((uint32_t)a1 != v17);
    v9 = v_fcmp_olt32x4(v7, v2);
    v10 = (uint32_t)v9;
    return (v_shuffle32x4(v10, v10, 0, 0, 0, 0) & v_shuffle32x4(v9, v9, 1, 1, 5, 5) & v_shuffle32x4(v9, v9, 2, 2, 6, 6)) != 0;
}

void sub_1454f96a0(int32_t a1, void *a2, void *a3, struct s_1454f96a0_3 *a4)
{
    void *v1, *v6;
    uint128_t v2, v3, v4, v5, v7, v8, v11, v12, v13, v14, v15, v16;
    uint64_t v9, v10;

    v1 = (void *)a4 + 16;
    *(uint128_t *)v1 = 0;
    if (a1 < 1) {
        return;
    }
    v2 = *(uint128_t *)((void *)a4 + 48);
    v3 = *(uint128_t *)((void *)a4 + 32);
    v4 = *(uint128_t *)((void *)a4 + 64);
    v5 = *(uint128_t *)((void *)a4 + 80);
    v6 = (void *)a4->f0x60_64;
    v7 = v_shuffle32x4(v3, v4, 0, 4, 1, 5);
    v8 = v_shuffle32x4(v2, 0, 0, 4, 1, 5);
    v9 = 0;
    v10 = 48;
    v11 = 0;
    do {
        if (__builtin_expect(!!((*(uint32_u *)(v6 + ((uint64_t)((uint32_t)v9 >> 5) << 2)) >> ((uint32_t)v9 & 0x1f)) & 1), 0)) {
            v12 = v_fsub32x4(*(uint128_t *)(*(uint64_u *)a3 + v10), v5);
            v13 = (uint32_t)v12;
            v14 = *(uint32_u *)(*(uint64_u *)a2 + (v9 << 2));
            v15 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v3, v4, 2, 6, 3, 7), v_shuffle32x4(v2, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v7, v8, 2, 6, 3, 7), v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v7, v8, 0, 4, 1, 5), v_shuffle32x4(v13, v13, 0, 0, 0, 0))));
            v16 = v_fmul32x4(v15, v15);
            v11 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7), v_shuffle32x4(v16, v16, 1, 2, 4, 7)), v11);
            *(uint128_t *)v1 = v11;
        }
        v9 = v9 + 1;
        v10 = v10 + 64;
    } while ((uint32_t)a1 != v9);
    return;
}

void sub_1454f9790(int32_t a1, void *a2, void *a3, struct s_1454f9790_3 *a4)
{
    void *v1, *v5;
    uint128_t v2, v3, v4, v6, v7, v8, v9, v10, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25,
        v26, v27;
    uint64_t v11, v12, v14, v24;

    v1 = (void *)a4 + 16;
    *(uint128_t *)v1 = 0;
    if (a1 < 1) {
        return;
    }
    v2 = *(uint128_t *)((void *)a4 + 48);
    v3 = *(uint128_t *)((void *)a4 + 32);
    v4 = *(uint128_t *)((void *)a4 + 64);
    v5 = (void *)a4->f0x60_64;
    v6 = v_shuffle32x4(v3, v4, 0, 4, 1, 5);
    v7 = v_shuffle32x4(v2, 0, 0, 4, 1, 5);
    v8 = v_shuffle32x4(v_shuffle32x4(v3, v4, 2, 6, 3, 7), v_shuffle32x4(v2, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v9 = v_shuffle32x4(v6, v7, 0, 4, 1, 5);
    v10 = v_shuffle32x4(v6, v7, 2, 6, 3, 7);
    v11 = 0;
    v12 = 0;
    v13 = 0;
    do {
        if (__builtin_expect(!!((*(uint32_u *)(v5 + ((uint64_t)((uint32_t)v11 >> 5) << 2)) >> ((uint32_t)v11 & 0x1f)) & 1), 0)) {
            v14 = *(uint64_u *)a3 + (v12 << 2);
            v15 = *(uint32_u *)v14;
            v16 = *(uint32_u *)(v14 + 4);
            v17 = *(uint32_u *)(v14 + 8);
            v18 = *(uint32_u *)(v14 + 24);
            v19 = *(uint32_u *)(v14 + 40);
            v20 = *(uint32_u *)(v14 + 16);
            v21 = *(uint32_u *)(v14 + 20);
            v22 = *(uint32_u *)(v14 + 32);
            v23 = *(uint32_u *)(v14 + 36);
            v24 = *(uint64_u *)a2 + v12;
            v25 = *(uint32_u *)(v24 + 8);
            v26 = *(uint32_u *)v24;
            v27 = *(uint32_u *)(v24 + 4);
            v13 = v_fmuladd32x4(v_fmuladd32x4(v8, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmul32x4(v9, v_shuffle32x4(v22, v22, 0, 0, 0, 0)))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v8, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v9, v_shuffle32x4(v20, v20, 0, 0, 0, 0)))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v8, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v9, v_shuffle32x4(v15, v15, 0, 0, 0, 0)))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v26, v26, 0, 0, 0, 0), v13)));
            *(uint128_t *)v1 = v13;
        }
        v11 = v11 + 1;
        v12 = v12 + 16;
    } while ((uint32_t)a1 != v11);
    return;
}
