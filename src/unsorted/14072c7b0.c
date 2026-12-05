#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14072c7b0.h"
#include "unsorted/140007210.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140180fe0.h"

void sub_14072c7b0(void *a1, void *a2, void *a3)
{
    struct s_14072c7b0_34 *v1;
    uint64_t v2, v3, v5, v7, v8, v10, v11, v12, v13, v14, v15, v18, v25, v32, v33, v35, v36, v37, v38,
        v39, v40, v41, v42, v44, v45, v46, v47, v48, v49, v50, v51, v54, v56, v58, v59;
    void *v4, *v6, *v16, *v19, *v23, *v34, *v43, *v52, *v53, *v55, *v57, *v60, *v62;
    uint8_t v9;
    struct s_14072c7b0_32 *v17, *v31;
    uint128_t v20, v22, v24, v26, v29;
    v256_t v21, v27, v28, v30;
    struct s_14072c7b0_33 *v61;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[88];
    uint32_t local_7c;

    local_f0 = (uint64_t)a1;
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v1 = *(ptr_u *)a1;
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            return;
        }
        v2 = v1->f0x8_64;
        v3 = v2 + 1;
        v4 = (void *)v1 + 16;
        v5 = v3 + (v2 == -1);
        do {
            if (*(uint64_u *)v4 != -2) {
                *(uint64_u *)v4 = 0xfffffffffffffffe;
            }
            v4 = v4 + 56;
            v5 = v5 - 1;
        } while (v5 != 0);
        v6 = *(ptr_u *)&g_14abcc310;
        VCALL(v6, 12)(v6, v1, v3);
        *(uint64_u *)local_f0 = 0;
    } else {
        if (__builtin_expect(!!((uint64_t)a3 < 8), 1)) {
            v7 = 8;
        } else {
            v8 = (uint64_t)a3 - 1;
            if ((uint64_t)a3 > 0x100000000) {
                if (__builtin_expect(!!((uint64_t)a3 > 0x1000000000000), 0)) {
                    if (__builtin_expect(!!((uint64_t)a3 > 0x100000000000000), 0)) {
                        v9 = *(uint8_t *)(g_14674a6f0 + (v8 >> 56)) + 56;
                    } else {
                        v10 = v8 >> 48;
                        v9 = *(uint8_t *)(g_14674a6f0 + v10) + 48;
                    }
                } else if ((uint64_t)a3 > 0x10000000000) {
                    v11 = v8 >> 40;
                    v9 = *(uint8_t *)(g_14674a6f0 + v11) + 40;
                } else {
                    v12 = v8 >> 32;
                    v9 = *(uint8_t *)(g_14674a6f0 + v12) + 32;
                }
            } else if ((uint64_t)a3 > 0x10000) {
                if (__builtin_expect(!!((uint64_t)a3 > 0x1000000), 0)) {
                    v13 = v8 >> 24;
                    v9 = *(uint8_t *)(g_14674a6f0 + v13) + 24;
                } else {
                    v14 = v8 >> 16;
                    v9 = *(uint8_t *)(g_14674a6f0 + v14) + 16;
                }
            } else if ((uint64_t)a3 > 256) {
                v15 = v8 >> 8;
                v9 = *(uint8_t *)(g_14674a6f0 + v15) + 8;
            } else {
                v9 = *(uint8_t *)(g_14674a6ef + (uint64_t)a3);
            }
            v7 = (uint64_t)2 << (v9 & 0x3f);
        }
        v16 = *(ptr_u *)&g_14abcc310;
        *(ptr_u *)&local_d8[8] = a2;
        local_7c = 2;
        v17 = (struct s_14072c7b0_32 *)VCALL(v16, 14)(v16, a2, v7 * 56 + 16, &local_7c);
        v18 = v7 - 1;
        v19 = (void *)local_f0;
        *(ptr_u *)local_d8 = v17;
        v17->f0x0_64 = 0;
        v20 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        v17->f0x8_64 = v18;
        v21 = v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0);
        v22 = u128(0x1, 0x0);
        v23 = (void *)v17 + 16;
        v24 = u128(0x3, 0x2);
        v25 = (v7 + 3) & 0xfffffffffffffffc;
        do {
            v26 = v_sgt64x2(v22 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v21) ^ u128(0x8000000000000000, 0x8000000000000000));
            if (((uint8_t)~(uint32_t)v26 & 1) != 0) {
                *(uint64_u *)v23 = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(v26, v26, 2, 2, 2, 2) ^ v20) >> 32) & 1) != 0) {
                *(uint64_u *)(v23 + 56) = 0xfffffffffffffffe;
            }
            v27 = concat256_128(v24, v22);
            v28 = v_sgt64x4(xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
            v29 = extract64_256(v28, 128);
            if (((uint8_t)((v_shuffle64x2(v29, v29, 0, 0) ^ v20) >> 64) & 1) != 0) {
                *(uint64_u *)(v23 + 112) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v28, 128), extract128_256(v28, 128), 2, 2, 2, 2) ^ v20) >> 96) & 1) != 0) {
                *(uint64_u *)(v23 + 168) = 0xfffffffffffffffe;
            }
            v30 = v_add64x4(v27, v256(0x4, 0x4, 0x4, 0x4));
            v22 = trunc128_256(v30);
            v23 = v23 + 224;
            v24 = extract128_256(v30, 128);
            v25 = v25 - 4;
        } while (v25 != 0);
        v31 = *(ptr_u *)v19;
        if (v31 == NULL) {
            *(ptr_u *)v19 = v17;
            return;
        }
        *(uint64_u *)&local_d8[16] = v31->f0x8_64;
        v32 = 0;
        do {
            v33 = *(uint64_u *)v19 + v32 * 56;
            v34 = (void *)(v33 + 16);
            if (*(uint64_u *)v34 == -2) goto continue_b25;
            *(uint64_u *)&local_d8[80] = v32;
            v35 = *(uint8_t *)(v33 + 46);
            v36 = *(uint8_t *)(v33 + 45);
            v37 = *(uint8_t *)(v33 + 44);
            v38 = *(uint8_t *)(v33 + 43);
            v39 = *(uint8_t *)(v33 + 42);
            v40 = *(uint8_t *)(v33 + 41);
            v41 = *(uint8_t *)(v33 + 34);
            v42 = *(uint8_t *)(v33 + 33);
            v43 = (void *)(v33 + 32);
            v44 = *(uint8_t *)v43;
            *(uint64_u *)&local_d8[24] = *(uint8_t *)(v33 + 47);
            *(uint64_u *)&local_d8[32] = *(uint8_t *)(v33 + 40);
            *(uint64_u *)&local_d8[40] = *(uint8_t *)(v33 + 39);
            *(uint64_u *)&local_d8[48] = *(uint8_t *)(v33 + 38);
            *(uint64_u *)&local_d8[56] = *(uint8_t *)(v33 + 37);
            *(uint64_u *)&local_d8[64] = *(uint8_t *)(v33 + 36);
            *(uint64_u *)&local_d8[72] = *(uint8_t *)(v33 + 35);
            if (__builtin_expect(!!(v17 == NULL), 0)) {
                local_e8 = v41;
                local_e0 = v42;
                v45 = 8;
                sub_14072c7b0(local_d8, *(uint64_u *)&local_d8[8], v45);
                v41 = local_e8;
                v17 = *(ptr_u *)local_d8;
                v42 = local_e0;
                v19 = (void *)local_f0;
            } else {
                v46 = v17->f0x8_64;
                if (__builtin_expect(!!(v17->f0x0_64 * 5 > (v46 << 2) + 4), 0)) {
                    local_e8 = v41;
                    local_e0 = v42;
                    v47 = (v46 + 1) << 1;
                    sub_14072c7b0(local_d8, *(uint64_u *)&local_d8[8], v47);
                    v41 = local_e8;
                    v17 = *(ptr_u *)local_d8;
                    v42 = local_e0;
                    v19 = (void *)local_f0;
                }
            }
            v48 = v40 + (v39 + (v38 + (v37 + (v36 + (v35 + *(uint64_u *)&local_d8[24] * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
            v49 = (*(uint64_u *)&local_d8[72] + (*(uint64_u *)&local_d8[64] + (*(uint64_u *)&local_d8[56] + (*(uint64_u *)&local_d8[48] + (*(uint64_u *)&local_d8[40] + (*(uint64_u *)&local_d8[32] + v48 * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
            v50 = v17->f0x8_64;
            v17->f0x0_64 = v17->f0x0_64 + 1;
            v51 = (v44 + 0xe28166db19418105 + (v42 + (v41 + v49) * 0x1003f) * 0x1003f) & v50;
            v52 = (void *)v17 + v51 * 56;
            v53 = v52 + 16;
            v54 = *(uint64_u *)v53;
            if (v54 != -2) {
                v55 = (void *)v17 + 16;
                v56 = v51;
                do {
                    v56 = (v56 + 1) & v50;
                    v57 = v55 + v56 * 56;
                } while (*(uint64_u *)v57 != -2);
                v58 = *(uint64_u *)(v52 + 24);
                if (v58 != v51) {
                    v59 = v58;
                    do {
                        v60 = v55 + v59 * 56;
                        v59 = *(uint64_u *)v60;
                    } while (v59 != v51);
                    *(uint64_u *)v57 = v54;
                    *(uint64_u *)(v57 + 8) = v58;
                    v61 = v52 + 32;
                    *(uint128_u *)(v57 + 16) = *(uint128_u *)v61;
                    *(uint128_u *)(v57 + 32) = *(uint128_u *)(v52 + 48);
                    *(uint64_u *)(v57 + 48) = *(uint64_u *)(v52 + 64);
                    *(uint64_u *)v60 = v56;
                    v56 = 0xffffffffffffffff;
                } else {
                    *(uint64_u *)v57 = v54;
                    *(uint64_u *)(v57 + 8) = v51;
                    v61 = v52 + 32;
                    *(uint128_u *)(v57 + 16) = *(uint128_u *)v61;
                    *(uint128_u *)(v57 + 32) = *(uint128_u *)(v52 + 48);
                    *(uint64_u *)(v57 + 48) = *(uint64_u *)(v52 + 64);
                }
                v61->f0x20_64 = *(uint64_u *)(v33 + 64);
                *(v256_u *)v61 = *(v256_u *)v43;
                *(uint64_u *)v53 = v56;
                v19 = (void *)local_f0;
            } else {
                *(uint64_u *)v53 = 0xffffffffffffffff;
                *(uint64_u *)(v52 + 24) = 0;
                *(uint128_u *)(v52 + 32) = *(uint128_u *)v43;
                *(uint128_u *)(v52 + 48) = *(uint128_u *)(v33 + 48);
                *(uint64_u *)(v52 + 64) = *(uint64_u *)(v33 + 64);
            }
            v32 = *(uint64_u *)&local_d8[80];
            *(uint64_u *)(v52 + 24) = v51;
            *(uint64_u *)v34 = 0xfffffffffffffffe;
        continue_b25:
            v32 = v32 + 1;
        } while (v32 <= *(uint64_u *)&local_d8[16]);
        v62 = *(ptr_u *)&g_14abcc310;
        VCALL(v62, 12)(v62, *(uint64_u *)local_f0, v32, v17);
        v19 = (void *)local_f0;
        *(ptr_u *)v19 = v17;
    }
    return;
}
