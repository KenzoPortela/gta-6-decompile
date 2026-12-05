#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141026fb0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001cc30.h"
#include "unsorted/144d9a260.h"

void sub_141026fb0(struct s_141026fb0_0 *a1, struct s_141026fb0_1 *a2)
{
    uint128_t xmm7;
    uint64_t r10;
    uint32_t v1, v7, v8, v9, v12, v14, v18, v19, v22, v23, v24, v25, v26, v27, v30, v31, v51, v53, v58;
    void *v2, *v4, *v16, *v21, *v28, *v32, *v50, *v54, *v57;
    uint64_t v3, v6, v10, v11, v13, v15, v20, v29, v37, v40, v41, v44, v46, v47, v52;
    uint128_t v5, v35, v42;
    bool v17;
    v256_t v33, v34, v36, v38, v39, v43, v45, v48, v49, v55, v56;

    v1 = a2->f0x0_32;
    v2 = (void *)a2->f0x8_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                return;
            }
            v4 = v4 + 56;
        }
    }
    if ((uint32_t)v3 == v1) {
        return;
    }
    v5 = v_eq32x4(xmm7, xmm7);
    v6 = (uint64_t)(uint32_t)v3 * 56 + (uint64_t)v2;
    do {
        v7 = a1->f0x50_32;
        if (v7 != 0) {
            v8 = *(uint32_u *)v6;
            if (v8 != 0) {
                v9 = v7 - 1;
                v10 = a1->f0x58_64;
                v11 = v8 & v9;
                v12 = *(uint32_u *)(v10 + v11 * 56);
                r10 = (r10 & 0xffffffffffffff00) | (uint8_t)(v12 != 0);
                if (v12 != 0 && v12 != v8) {
                    do {
                        v11 = ((uint32_t)((v11 * 56 + (v10 + 56) - v10) >> 3) * 0xb6db6db7) & v9;
                        v13 = v11 * 56;
                        v14 = *(uint32_u *)(v10 + v13);
                        r10 = (v13 & 0xffffffffffffff00) | (uint8_t)(v14 != 0);
                    } while (v14 != 0 && v14 != v8);
                }
                if ((uint8_t)r10 != 0) goto L_b60;
            }
        }
        v15 = v7;
        for (;;) {
            v16 = (void *)a1->f0x58_64;
            v17 = (uint32_t)v15 == 0;
            if (!v17) {
                v18 = *(uint32_u *)v6;
                v19 = v15 - 1;
                v20 = v18 & v19;
                v21 = v16 + v20 * 56;
                v22 = *(uint32_u *)v21;
                if (v22 != v18) {
                    v23 = v22;
                    while (v23 != 0) {
                        v20 = ((uint32_t)(((uint64_t)v21 - (uint64_t)v16 + 56) >> 3) * 0xb6db6db7) & v19;
                        v21 = v16 + v20 * 56;
                        v24 = *(uint32_u *)v21;
                        if (v24 == v18) goto L_b56;
                        v23 = v24;
                    }
                    if (a1->f0x54_32 == (uint32_t)v15 * 75 / 100) goto L_b23;
                    *(uint32_u *)v21 = v18;
                    a1->f0x54_32 = a1->f0x54_32 + 1;
                    v16 = (void *)a1->f0x58_64;
                    v25 = a1->f0x50_32;
                    v26 = (uint32_t)(((uint64_t)v21 - (uint64_t)v16) >> 3) * 0xb6db6db7;
                    if (v25 == v26) {
                        v15 = v26;
                    } else {
                        v15 = v26;
                        for (;;) {
                            if (*(uint32_u *)(v16 + (uint64_t)(uint32_t)v15 * 56) != 0) break;
                            v27 = (uint32_t)v15 + 1;
                            if (v25 == v27) {
                                v15 = v25;
                                break;
                            }
                            v15 = v27;
                        }
                    }
                    v28 = v16 + (uint64_t)(uint32_t)v15 * 56;
                    *(v256_u *)(v28 + 16) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v28 + 48) = 0;
                    break;
                }
                for (;;) {
                L_b56:
                    if ((uint32_t)v15 == (uint32_t)v20) goto break_b59;
                    v29 = (uint32_t)v20;
                    if (*(uint32_u *)(v16 + v29 * 56) != 0) {
                        v15 = v29;
                        goto break_b59;
                    }
                    v20 = (uint32_t)v20 + 1;
                }
            }
        L_b23:
            v30 = v15 << 1;
            v31 = v30 < 33 ? 32 : v30;
            v32 = (void *)sub_144d9c140(8, (uint64_t)v31 * 56);
            a1->f0x58_64 = (uint64_t)v32;
            a1->f0x50_32 = v31;
            v33 = zext256_64((uint64_t)v31 - 1);
            v34 = v_shuffle64x4(v33, v33, 0, 0, 0, 0);
            v35 = trunc128_256(v34) ^ u128(0x8000000000000000, 0x8000000000000000);
            v36 = xor256(v34, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v37 = 0;
            do {
                v38 = v_shuffle64x4(zext256_64(v37), zext256_64(v37), 0, 0, 0, 0);
                v39 = or256(v38, v256(0x3, 0x2, 0x1, 0x0));
                v40 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v39) ^ u128(0x8000000000000000, 0x8000000000000000), v35));
                v41 = v_truncsats32to16x4((((uint128_t)v40 << 64) | v40) ^ v5);
                if (((uint8_t)v41 & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v41 >> 16) & 1) != 0) {
                    *(uint32_u *)(v32 + 56) = 0;
                }
                v42 = v_truncsats32to16x8(zext256_128(v35));
                v43 = concat256_128(v42, v_truncsats32to16x8(v_sgt64x4(xor256(v39, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v36)));
                v44 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v43, v43, 0, 2, 1, 3), 128) ^ v5);
                if (((uint8_t)v44 & 1) != 0) {
                    *(uint32_u *)(v32 + 112) = 0;
                }
                if (((uint8_t)(v44 >> 16) & 1) != 0) {
                    *(uint32_u *)(v32 + 168) = 0;
                }
                v45 = or256(v38, v256(0x7, 0x6, 0x5, 0x4));
                v46 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v45) ^ u128(0x8000000000000000, 0x8000000000000000), v35));
                v47 = v_truncsats32to16x4((((uint128_t)v46 << 64) | v46) ^ v5);
                if (((uint8_t)(v47 >> 32) & 1) != 0) {
                    *(uint32_u *)(v32 + 224) = 0;
                }
                if (((uint8_t)(v47 >> 48) & 1) != 0) {
                    *(uint32_u *)(v32 + 280) = 0;
                }
                v48 = v_sgt64x4(xor256(v45, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v36);
                v49 = concat256_128(v_truncsats32to16x8(v48), v42);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v49, v49, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
                    *(uint32_u *)(v32 + 336) = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v48, v48, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
                    *(uint32_u *)(v32 + 392) = 0;
                }
                v37 = v37 + 8;
                v32 = v32 + 448;
            } while ((((uint64_t)v31 + 7) & 0xfffffffffffffff8) != v37);
            if (v17) {
                r10 = __clobbered_r10;
            } else {
                v50 = v16;
                r10 = __clobbered_r10;
                do {
                    v51 = *(uint32_u *)v50;
                    if (v51 == 0) goto continue_b49;
                    v52 = a1->f0x58_64;
                    v53 = a1->f0x50_32 - 1;
                    r10 = v53 & v51;
                    v54 = (void *)(v52 + r10 * 56);
                    if (*(uint32_u *)v54 != 0) {
                        do {
                            r10 = ((uint32_t)((r10 * 56 + (v52 + 56) - v52) >> 3) * 0xb6db6db7) & v53;
                            v54 = (void *)(v52 + r10 * 56);
                        } while (*(uint32_u *)v54 != 0);
                    }
                    *(uint32_u *)v54 = v51;
                    v55 = *(v256_u *)(v50 + 24);
                    *(v256_u *)(v54 + 8) = *(v256_u *)(v50 + 8);
                    *(v256_u *)(v54 + 24) = v55;
                    *(uint32_u *)v50 = 0;
                continue_b49:
                    v50 = v50 + 56;
                } while ((uint64_t)v50 != (uint64_t)(uint32_t)v15 * 56 + (uint64_t)v16);
            }
            if (v16 != NULL) {
                sub_144d9c130(v16);
                r10 = __clobbered_r10;
            }
            v15 = a1->f0x50_32;
        }
    break_b59:
        v56 = *(v256_u *)(v6 + 8);
        v57 = v16 + (uint64_t)(uint32_t)v15 * 56;
        *(v256_u *)(v57 + 24) = *(v256_u *)(v6 + 24);
        *(v256_u *)(v57 + 8) = v56;
    L_b60:
        if ((uint32_t)v3 == v1) {
            v58 = v1;
            goto continue_b65;
        }
        v58 = (uint32_t)v3 + 1;
        for (;;) {
            if (v58 >= v1) {
                if (v58 == v1) {
                    v58 = v1;
                    break;
                }
            } else if (*(uint32_u *)(v2 + (uint64_t)v58 * 56) != 0) break;
            v58 = v58 + 1;
        }
    continue_b65:
        v3 = v58;
        v6 = v3 * 56 + (uint64_t)v2;
    } while (v6 != (uint64_t)a2->f0x0_32 * 56 + a2->f0x8_64);
    return;
}
