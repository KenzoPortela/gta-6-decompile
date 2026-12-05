#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140034860.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007c20.h"
#include "unsorted/142680800.h"
#include "unsorted/144e34f50.h"
#include "unsorted/145647140.h"

void sub_140034860(struct s_140034860_0 *a1, uint8_t a2, struct s_140034860_2 *a3, struct s_140034860_3 *a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t v1, v2, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28;
    uint16_t v3, v8, v41, v44, v51, v56;
    uint64_t v4, v5, v31, v32, v38, v39, v42, v46, v47, v52;
    void *v6, *v7, *v12, *v29, *v33, *v36, *v37, *v45, *v48, *v53;
    uint32_t v30, v35;
    uint8_t v34;
    v256_t v40, v43, v50, v55;
    int16_t v49, v54;
    uint8_t local_158[12];
    uint8_t local_148[48];
    uint128_t local_118;
    uint8_t local_108[48];
    uint8_t local_d8[48];
    uint8_t local_9a;
    uint8_t local_99;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    local_9a = a2;
    local_99 = 0;
    if (a2 == 0) {
        v1 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else {
        v2 = *(uint128_u *)(a1->f0x100_64 + 96);
        v1 = v_fadd32x4(v_shuffle32x4(v2, v2, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    local_118 = v1;
    if (a4 == NULL) {
        v3 = a1->f0x1d4_16;
        if (v3 == 0) {
            return;
        }
        v4 = 0;
        v5 = 32;
        do {
            v6 = (void *)(a1->f0x1d8_64 + v4);
            sub_144e34f50(a1, local_d8, 0, v6);
            v7 = (void *)a3->f0x0_64;
            v8 = *(uint16_u *)(v6 + 4);
            if (v8 == 0xffff) {
                v9 = *(uint128_t *)local_d8;
                v10 = v_fmul32x4(v1, *(uint128_u *)&local_d8[16]);
                v11 = v_fmul32x4(v1, *(uint128_u *)&local_d8[32]);
            } else {
                v12 = v7 + ((uint32_t)((uint64_t)v8 * 3) << 4);
                v13 = *(uint128_t *)(v12 + 32);
                v14 = *(uint128_t *)v12;
                v15 = *(uint32_u *)(v12 + 8);
                v16 = v_fmul32x4(v13, *(uint128_u *)&local_d8[16]);
                v17 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
                v18 = v_fneg32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7));
                v19 = v_fmuladd32x4(v18, v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v17, v_shuffle32x4(v16, v16, 2, 0, 5, 7)));
                v20 = v_fadd32x4(v19, v19);
                v21 = *(uint32_u *)(v12 + 12);
                v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
                v23 = *(uint128_t *)local_d8;
                v24 = *(uint32_u *)(v12 + 4);
                v25 = *(uint32_u *)v12;
                v26 = v23 ^ u128(0x8000000080000000, 0x8000000080000000);
                v27 = v_shuffle32x4(v26, v23, 0, 5, 2, 7);
                v28 = v_shuffle32x4(v26, v23, 4, 1, 2, 7);
                v9 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle32x4(v28, v28, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle64x2(v23, v26, 1, 2), v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v27, v27, 3, 2, 5, 4), v_fmul32x4(v23, v22))));
                v10 = v_fadd32x4(v_fmuladd32x4(v22, v20, v_fadd32x4(v16, *(uint128_u *)(v12 + 16))), v_fmuladd32x4(v18, v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v17)));
                v11 = v_fmul32x4(v13, *(uint128_u *)&local_d8[32]);
            }
            v29 = v7 + v5;
            *(uint128_t *)(v29 - 32) = v9;
            *(uint128_t *)(v29 - 16) = v10;
            *(uint128_t *)v29 = v11;
            v4 = v4 + 10;
            v5 = v5 + 48;
        } while ((uint64_t)((uint32_t)v3 << 1) * 5 != v4);
    } else {
        v30 = a3->f0x8_32;
        v31 = (uint64_t)((v30 - 1) >> 5) << 2;
        __chkstk();
        v32 = (uint64_t)local_158 - ((uint32_t)(v31 + 19) & 0xfffffff0);
        memset(v32, 0, v31 + 4);
        *(uint64_u *)local_158 = v32;
        *(uint16_u *)&local_158[10] = v30;
        *(ptr_u *)local_d8 = local_158;
        *(ptr_u *)&local_d8[8] = a3;
        *(ptr_u *)&local_d8[16] = a1;
        *(ptr_u *)&local_d8[24] = &local_99;
        *(ptr_u *)&local_d8[32] = &local_9a;
        *(ptr_u *)&local_d8[40] = &local_118;
        *(uint16_u *)&local_158[8] = (uint16_t)((v30 + 31) >> 5);
        v33 = (void *)a4->f0x100_64;
        if (*(uint8_t *)(v33 + 341) != 3) {
            v34 = 0;
        } else {
            v34 = *(uint8_t *)(v33 + 444) >> 7;
        }
        v35 = a4->f0x154_32;
        if (v35 == 0) {
            return;
        }
        v36 = (void *)a5;
        v37 = (void *)a4->f0x158_64;
        if (v36 == NULL) {
            v38 = ((uint64_t)v35 << 3) + ((uint64_t)v35 << 4);
            if (v34 == 0) {
                v39 = 0;
                for (;;) {
                    v40 = *(v256_u *)&local_d8[16];
                    v41 = *(uint16_u *)(v37 + v39 + 18);
                    *(v256_u *)local_108 = *(v256_u *)local_d8;
                    *(v256_u *)&local_108[16] = v40;
                    sub_142685050(local_d8, v41, local_148, local_108);
                    v39 = v39 + 24;
                    if (v38 == v39) {
                        return;
                    }
                }
            }
            v42 = 0;
            do {
                v43 = *(v256_u *)&local_d8[16];
                v44 = *(uint16_u *)(v37 + v42 + 18);
                *(v256_u *)local_108 = *(v256_u *)local_d8;
                *(v256_u *)&local_108[16] = v43;
                sub_142685050(local_d8, v44, local_148, local_108);
                v42 = v42 + 24;
            } while (v38 != v42);
        } else {
            v45 = *(ptr_u *)v36;
            v46 = (uint64_t)v35 << 3;
            if (v34 == 0) {
                v47 = 0;
                do {
                    v48 = v37 + v47;
                    v49 = *(uint16_u *)(v48 + 14);
                    if ((*(uint32_u *)(v45 + ((uint64_t)((uint32_t)v49 >> 5) << 2)) >> ((uint32_t)(uint16_t)v49 & 0x1f)) & 1) {
                        v50 = *(v256_u *)&local_d8[16];
                        v51 = *(uint16_u *)(v48 + 18);
                        *(v256_u *)local_108 = *(v256_u *)local_d8;
                        *(v256_u *)&local_108[16] = v50;
                        sub_142685050(local_d8, v51, local_148, local_108);
                        v45 = *(ptr_u *)v36;
                    }
                    v47 = v47 + 24;
                } while (v46 + ((uint64_t)v35 << 4) != v47);
            } else {
                v52 = 0;
                do {
                    v53 = v37 + v52;
                    if (*(uint16_u *)(v53 + 8) == 0 || (v54 = *(uint16_u *)(v53 + 14), (((uint32_t)1 << ((uint8_t)v54 & 0x1f)) & *(uint32_u *)(v45 + ((uint64_t)((uint32_t)v54 >> 5) << 2))) != 0)) {
                        v55 = *(v256_u *)&local_d8[16];
                        v56 = *(uint16_u *)(v53 + 18);
                        *(v256_u *)local_108 = *(v256_u *)local_d8;
                        *(v256_u *)&local_108[16] = v55;
                        sub_142685050(local_d8, v56, local_148, local_108);
                        v45 = *(ptr_u *)v36;
                    }
                    v52 = v52 + 24;
                } while (v46 + ((uint64_t)v35 << 4) != v52);
            }
        }
    }
    return;
}
