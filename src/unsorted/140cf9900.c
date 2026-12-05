#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140cf9900.h"
#include "unsorted/140007b80.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140cf9d40.h"

void sub_140cf9900(void *a1, void *a2, void *a3)
{
    struct s_140cf9900_32 *v1, *v16, *v29;
    uint64_t v2, v3, v5, v7, v8, v10, v11, v12, v13, v14, v15, v17, v23, v30, v31, v32, v35, v36, v37,
        v38, v39, v40, v43, v45, v47, v48;
    void *v4, *v6, *v21, *v33, *v34, *v41, *v42, *v44, *v46, *v49, *v50;
    uint8_t v9;
    uint128_t v18, v20, v22, v24, v27;
    v256_t v19, v25, v26, v28;
    uint64_t local_88;
    uint32_t local_7c;

    if (a3 == NULL) {
        v1 = *(ptr_u *)a1;
        if (v1 == NULL) {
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
            v4 = v4 + 24;
            v5 = v5 - 1;
        } while (v5 != 0);
        v6 = *(ptr_u *)&g_14abcc310;
        VCALL(v6, 12)(v6, v1, v3);
        *(uint64_u *)a1 = 0;
    } else {
        if ((uint64_t)a3 < 8) {
            v7 = 8;
        } else {
            v8 = (uint64_t)a3 - 1;
            if ((uint64_t)a3 > 0x100000000) {
                if ((uint64_t)a3 > 0x1000000000000) {
                    if ((uint64_t)a3 > 0x100000000000000) {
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
                if ((uint64_t)a3 > 0x1000000) {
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
        local_7c = 348;
        v16 = (struct s_140cf9900_32 *)VCALL(a2, 10)(a2, v7 * 24 + 16, &local_7c);
        v17 = v7 - 1;
        local_88 = (uint64_t)v16;
        v16->f0x0_64 = 0;
        v18 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        v16->f0x8_64 = v17;
        v19 = v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0);
        v20 = u128(0x1, 0x0);
        v21 = (void *)v16 + 16;
        v22 = u128(0x3, 0x2);
        v23 = (v7 + 3) & 0xfffffffffffffffc;
        do {
            v24 = v_sgt64x2(v20 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v19) ^ u128(0x8000000000000000, 0x8000000000000000));
            if (((uint8_t)~(uint32_t)v24 & 1) != 0) {
                *(uint64_u *)v21 = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(v24, v24, 2, 2, 2, 2) ^ v18) >> 32) & 1) != 0) {
                *(uint64_u *)(v21 + 24) = 0xfffffffffffffffe;
            }
            v25 = concat256_128(v22, v20);
            v26 = v_sgt64x4(xor256(v25, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
            v27 = extract64_256(v26, 128);
            if (((uint8_t)((v_shuffle64x2(v27, v27, 0, 0) ^ v18) >> 64) & 1) != 0) {
                *(uint64_u *)(v21 + 48) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v26, 128), extract128_256(v26, 128), 2, 2, 2, 2) ^ v18) >> 96) & 1) != 0) {
                *(uint64_u *)(v21 + 72) = 0xfffffffffffffffe;
            }
            v28 = v_add64x4(v25, v256(0x4, 0x4, 0x4, 0x4));
            v20 = trunc128_256(v28);
            v21 = v21 + 96;
            v22 = extract128_256(v28, 128);
            v23 = v23 - 4;
        } while (v23 != 0);
        v29 = *(ptr_u *)a1;
        if (v29 == NULL) {
            *(ptr_u *)a1 = v16;
            return;
        }
        v30 = v29->f0x8_64;
        v31 = 0;
        do {
            v32 = *(uint64_u *)a1 + v31 * 24;
            v33 = (void *)(v32 + 16);
            if (*(uint64_u *)v33 == -2) goto continue_b25;
            v34 = (void *)(v32 + 32);
            v35 = sub_140cf9d40(*(uint64_u *)v34);
            if (v16 == NULL) {
                v36 = 8;
                sub_140cf9900(&local_88, a2, v36);
                v16 = (struct s_140cf9900_32 *)local_88;
            } else {
                v37 = v16->f0x8_64;
                if (v16->f0x0_64 * 5 > (v37 << 2) + 4) {
                    v38 = (v37 + 1) << 1;
                    sub_140cf9900(&local_88, a2, v38);
                    v16 = (struct s_140cf9900_32 *)local_88;
                }
            }
            v39 = v16->f0x8_64;
            v16->f0x0_64 = v16->f0x0_64 + 1;
            v40 = v35 & v39;
            v41 = (void *)v16 + v40 * 24;
            v42 = v41 + 16;
            v43 = *(uint64_u *)v42;
            if (v43 != -2) {
                v44 = (void *)v16 + 16;
                v45 = v40;
                do {
                    v45 = (v45 + 1) & v39;
                    v46 = v44 + v45 * 24;
                } while (*(uint64_u *)v46 != -2);
                v47 = *(uint64_u *)(v41 + 24);
                if (v47 != v40) {
                    v48 = v47;
                    do {
                        v49 = v44 + v48 * 24;
                        v48 = *(uint64_u *)v49;
                    } while (v48 != v40);
                    *(uint64_u *)v46 = v43;
                    *(uint64_u *)(v46 + 8) = v47;
                    *(uint64_u *)(v46 + 16) = *(uint64_u *)(v41 + 32);
                    *(uint64_u *)v49 = v45;
                    v45 = 0xffffffffffffffff;
                } else {
                    *(uint64_u *)v46 = v43;
                    *(uint64_u *)(v46 + 8) = v40;
                    *(uint64_u *)(v46 + 16) = *(uint64_u *)(v41 + 32);
                }
                *(uint64_u *)(v41 + 32) = *(uint64_u *)v34;
                *(uint64_u *)v42 = v45;
            } else {
                *(uint64_u *)v42 = 0xffffffffffffffff;
                *(uint64_u *)(v41 + 32) = *(uint64_u *)v34;
            }
            *(uint64_u *)(v41 + 24) = v40;
            *(uint64_u *)v33 = 0xfffffffffffffffe;
        continue_b25:
            v31 = v31 + 1;
        } while (v31 <= v30);
        v50 = *(ptr_u *)&g_14abcc310;
        VCALL(v50, 12)(v50, *(uint64_u *)a1);
        v16 = (struct s_140cf9900_32 *)local_88;
        *(ptr_u *)a1 = v16;
    }
    return;
}
