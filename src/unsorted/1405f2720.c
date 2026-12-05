#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405f2720.h"
#include "unsorted/142620140.h"
#include "unsorted/14396e550.h"
#include "unsorted/1453e4c60.h"

void sub_1405f2720(struct s_1453e4c60_0 *a1, float a2, uint32_t a3, float a4, uint32_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint64_t a10, uint32_t a11, uint32_t a12, uint32_t a13, uint32_t a14)
{
    uint32_t v1, v5, v22, v23;
    void *v2, *v8, *v11, *v14, *v20, *v25, *v27, *v28, *v36, *v39, *v47, *v49, *v50;
    uint8_t v3, v24, v34, v46;
    uint64_t v4, v7, v9, v10, v12, v21, v26, v37;
    bool v6, v35, v48;
    uint128_t v13, v15, v16, v17, v18, v19, v29, v30, v31, v32, v33, v38, v40, v41, v42, v43, v44, v45;
    uint32_t local_cc;
    uint64_t local_c8;

    v1 = a12;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a10;
    v3 = a6;
    v4 = a11;
    if (a3 != 0) {
        v5 = a14;
        if (v1 != 1) {
            if (a3 != 1) {
                v6 = a9 == 0;
                v7 = v6 ? 0 : (uint64_t)&local_c8;
                if (v6) {
                    v8 = v2 + 48;
                    if (v3 == 0) {
                        v9 = v4;
                        do {
                            sub_142621ed0(*(uint32_u *)(v8 - 48), *(uint32_u *)(v8 - 44), v8, v7, 0, v5, a2);
                            v8 = v8 + 112;
                            v9 = v9 - 1;
                        } while (v9 != 0);
                    } else {
                        v10 = v4;
                        do {
                            sub_142621ed0(*(uint32_u *)(v8 - 48), *(uint32_u *)(v8 - 44), v8, v7, v8 + 32, v5, a2);
                            v8 = v8 + 112;
                            v10 = v10 - 1;
                        } while (v10 != 0);
                    }
                } else {
                    v11 = v2 + 80;
                    v12 = v4;
                    do {
                        sub_142621ed0(*(uint32_u *)(v11 - 80), *(uint32_u *)(v11 - 76), v11 - 32, v7, v3 != 0 ? (uint64_t)v11 : 0, v5, a2);
                        v13 = *(uint32_u *)(v11 - 8);
                        v14 = v11 - 16;
                        *(uint64_u *)v14 = v_fmuladd32x4((uint128_t)local_c8, v_shuffle32x4(v13, v13, 0, 0, 0, 0), (uint128_t)*(uint64_u *)v14);
                        v15 = *(uint128_t *)v14;
                        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                        v19 = rsqrtps(v18);
                        *(uint128_t *)v14 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v18), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15), u128(0x3f800000, 0x0));
                        v11 = v11 + 112;
                        v12 = v12 - 1;
                    } while (v12 != 0);
                }
            }
        } else {
            local_cc = a3;
            if (a4 != -100000000.0f) {
                v20 = v2 + 64;
                v21 = v4;
                do {
                    v22 = *(uint32_u *)(v20 - 48);
                    *(uint32_u *)(v20 - 16) = v22;
                    *(uint32_u *)(v20 - 12) = v22;
                    *(uint128_t *)v20 = *(uint128_t *)(v20 - 32);
                    v20 = v20 + 112;
                    v21 = v21 - 1;
                } while (v21 != 0);
            } else {
                v23 = a13;
                v24 = a8;
                v25 = v2 + 48;
                v26 = v4;
                do {
                    v27 = v25 + 16;
                    v28 = v25 + 32;
                    sub_1453e4c60(a1, *(uint32_u *)(v25 - 48), *(uint32_u *)(v25 - 44), v25, v24 != 0 ? (uint64_t)v27 : 0, v3 == 0 ? 0 : (uint64_t)v28, 0, v23);
                    *(uint32_u *)(v25 + 4) = *(uint32_u *)v25;
                    *(uint128_t *)(v25 + 48) = *(uint128_t *)v28;
                    if (v24 != 0) {
                        v29 = *(uint128_t *)v27;
                        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                        v33 = rsqrtps(v32);
                        *(uint128_t *)v27 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v32), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29), u128(0x3f800000, 0x0));
                    }
                    v25 = v25 + 112;
                    v26 = v26 - 1;
                } while (v26 != 0);
            }
            v34 = a9;
            if (local_cc == 2) {
                v35 = v34 == 0;
                v36 = v2 + 80;
                v37 = v4;
                do {
                    sub_142621ed0(*(uint32_u *)(v36 - 80), *(uint32_u *)(v36 - 76), v36 - 32, v35 ? 0 : (uint64_t)&local_c8, v3 != 0 ? (uint64_t)v36 : 0, v5, a2);
                    if (!v35) {
                        v38 = *(uint32_u *)(v36 - 8);
                        v39 = v36 - 16;
                        *(uint64_u *)v39 = v_fmuladd32x4((uint128_t)local_c8, v_shuffle32x4(v38, v38, 0, 0, 0, 0), (uint128_t)*(uint64_u *)v39);
                        v40 = *(uint128_t *)v39;
                        v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                        v44 = rsqrtps(v43);
                        *(uint128_t *)v39 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v43), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v40), u128(0x3f800000, 0x0));
                    }
                    v36 = v36 + 112;
                    v37 = v37 - 1;
                } while (v37 != 0);
            }
        }
    }
    v45 = a5;
    v46 = a7;
    v47 = v2 + 48;
    do {
        *(uint32_u *)v47 = (uint32_t)sub_14396e550(*(uint32_u *)v47, v45);
        v48 = v46 == 0;
        if (!v48) {
            v49 = v47 + 4;
            *(uint32_u *)v49 = (uint32_t)sub_14396e550(*(uint32_u *)v49, v45);
        }
        if (v3 == 0) goto continue_b31;
        v50 = v47 + 32;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v50 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x40a0000040a00000, 0x40a0000040a00000))) & 7) != 0) {
            *(uint128_t *)v50 = 0;
        }
        if (v48) goto continue_b31;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(v47 + 48) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x40a0000040a00000, 0x40a0000040a00000))) & 7) != 0) {
            *(uint128_t *)v50 = 0;
        }
    continue_b31:
        v47 = v47 + 112;
        v4 = v4 - 1;
    } while (v4 != 0);
    return;
}
