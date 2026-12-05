#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bb2440.h"
#include "unsorted/140001000.h"
#include "unsorted/1400856c0.h"
#include "unsorted/1403e3370.h"
#include "unsorted/144e741c0.h"
#include "unsorted/144faf080.h"
#include "unsorted/1450bb4a0.h"

uint64_t sub_140bb2440(struct s_140bb2440_0 *a1, uint8_t a2, void *a3)
{
    void *v1, *v2;
    struct s_140bb2440_32 *v3;
    v256_t v4, v9;
    uint128_t v5, v6, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39;
    uint64_t v7, v38;
    uint8_t v8;
    uint8_t local_f8[64];

    *(uint64_u *)a3 = 0;
    *(uint64_u *)(a3 + 8) = 0x3f80000000000000;
    v1 = a3 + 16;
    *(uint128_t *)v1 = 0;
    v2 = a3 + 32;
    *(uint64_u *)v2 = 0x3f8000003f800000;
    *(uint64_u *)(v2 + 8) = 0x3f8000003f800000;
    v3 = (struct s_140bb2440_32 *)sub_1450bb780(a1->f0x9c_32);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = *(v256_u *)((void *)a1 + 64);
        *(v256_u *)&local_f8[16] = *(v256_u *)((void *)a1 + 80);
        *(v256_u *)local_f8 = v4;
        v5 = *(uint128_t *)((void *)a1 + 112);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_f8[48] = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
    } else {
        v7 = sub_144e741c0(v3->f0x160_32);
        v8 = ((uint8_t)v7 ^ 1) | a2;
        if (v8 != 0) {
            v3 = (struct s_140bb2440_32 *)sub_140bb2780(v3->f0x8_64, local_f8);
        } else {
            v9 = *(v256_u *)((void *)v3 + 64);
            *(v256_u *)&local_f8[32] = *(v256_u *)((void *)v3 + 96);
            *(v256_u *)local_f8 = v9;
            v3 = (struct s_140bb2440_32 *)((v7 & 0xffffffffffffff00) | v8);
        }
    }
    v10 = *(uint128_t *)local_f8;
    v11 = *(uint128_t *)&local_f8[16];
    v12 = *(uint128_t *)&local_f8[32];
    v13 = *(uint32_u *)&local_f8[40];
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = *(uint128_t *)&local_f8[48];
    v16 = v_shuffle32x4(v12, v_shuffle32x4(v10, v11, 0, 5, 2, 3), 4, 5, 2, 3);
    v17 = v_shuffle32x4(v_shuffle32x4(v10, v11, 4, 5, 2, 3), v12, 0, 5, 2, 3);
    v18 = v_shuffle32x4(v17, v17, 1, 2, 4, 4);
    v19 = v_fadd32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 6), v_shuffle32x4(v16, v16, 1, 2, 4, 5));
    v20 = v_fadd32x4(v19, v_shuffle32x4(v16, v16, 0, 1, 6, 4));
    v21 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v16, v19), v20, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v22 = rsqrtps(v21);
    v23 = v_shuffle32x4(v_shuffle32x4(v11, v12, 4, 5, 2, 3), v10, 2, 0, 5, 4);
    v24 = v_fadd32x4(v23, v18);
    v25 = v_fsub32x4(v23, v18);
    v26 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v27 = v_shuffle32x4(v24, v25, 4, 1, 2, 3);
    v28 = v_shuffle32x4(v24, v25, 0, 5, 2, 3);
    v29 = (uint32_t)v26;
    v30 = v_fmuladd32x4(v10, v10, v_fmuladd32x4(v11, v11, v_fmul32x4(v12, v12)));
    v31 = *(uint32_u *)local_f8;
    v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    v33 = *(uint32_u *)&local_f8[20];
    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    v35 = (uint32_t)v_fcmp_olt32x4(0, v20);
    *(uint128_t *)a3 = v_select32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v26, v26, 3, 3, 7, 7), v_shuffle32x4(v25, v21, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v32, v14) & v_fcmp_olt32x4(v34, v14), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v24, v25, 1, 0, 6, 6), v21, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v32, v34), v_fmul32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v28, v28, 1, 2), v21, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v27, v27, 0, 2, 5, 4), v21, 4, 1, 2, 3)))));
    v36 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v37 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v36, v36), v15));
    v38 = v_truncsats32to16x4(v_ftosi_rtz32x4(v37));
    v39 = rsqrtps(v30);
    *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v15, v_fmuladd32x4(v_fneg32x4(v37), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), ((uint128_t)v38 << 64) | v38, 0, 1, 2, 4);
    *(uint128_t *)v2 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v30);
    return (uint64_t)v3;
}

void *sub_140bb2780(uint64_t a1, void *a2)
{
    uint64_t v1;
    struct s_140bb2780_32 *v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    v256_t v17, v18;
    uint8_t local_68[32];

    v1 = a1 & 0xfffffffffffffff0;
    v2 = (struct s_140bb2780_32 *)sub_144faf160(*(uint32_u *)(v1 + 156));
    if (v2 != NULL) {
        v3 = (void *)sub_1403e33e0(v2->f0x1c4_32);
        if ((uint8_t)(uint64_t)v3 != 0) {
            sub_140bb28d0(v2, local_68);
            v4 = *(uint128_t *)local_68;
            v5 = *(uint32_u *)&local_68[12];
            v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
            v7 = v_fadd32x4(v4, v4);
            v8 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
            v9 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
            v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
            v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
            v12 = v_fmuladd32x4(v9, v7, v_fmul32x4(v10, v6));
            v13 = v_fmuladd32x4(v_fneg32x4(v6), v11, v_fmul32x4(v8, v7));
            v14 = v_fmuladd32x4(v_fneg32x4(v11), v9, v_fneg32x4(v_fmuladd32x4(v8, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            *(uint128_t *)a2 = v_shuffle32x4(v13, v_shuffle32x4(v14, v12, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)(a2 + 16) = v_shuffle32x4(v12, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)(a2 + 32) = v_shuffle32x4(v14, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3);
            v15 = *(uint128_t *)&local_68[16];
            v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)(a2 + 48) = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v15);
            return v3;
        }
    }
    v3 = *(ptr_u *)(v1 + 56);
    if (v3 == NULL) {
        v17 = *(v256_u *)(v1 + 64);
        *(v256_u *)(a2 + 16) = *(v256_u *)(v1 + 80);
        *(v256_u *)a2 = v17;
        v15 = *(uint128_t *)(v1 + 112);
        v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)(a2 + 48) = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v15);
        return v3;
    }
    v18 = *(v256_u *)(v3 + 80);
    *(v256_u *)(a2 + 16) = *(v256_u *)(v3 + 96);
    *(v256_u *)a2 = v18;
    v15 = *(uint128_t *)(v3 + 128);
    v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(a2 + 48) = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v15);
    return v3;
}

uint128_t sub_140bb28d0(void *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)(a1 + 224);
    *(v256_u *)(a2 + 16) = *(v256_u *)(a1 + 240);
    *(v256_u *)a2 = v1;
    return trunc128_256(v1);
}
