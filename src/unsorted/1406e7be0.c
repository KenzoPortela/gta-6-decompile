#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406e7be0.h"
#include "unsorted/144d9a260.h"

void sub_1406e7be0(struct s_1406e7be0_0 *a1, struct s_1406e7be0_1 *a2, void *a3)
{
    uint128_t xmm7;
    uint128_t v1, v25, v32;
    uint32_t v2, v4, v5, v6, v7, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v41, v43, v44,
        v45;
    struct s_1406e7be0_32 *v3, *v22, *v40, *v42;
    uint64_t v8, v27, v30, v31, v34, v36, v37, v46;
    void *v9;
    uint8_t v14;
    v256_t v23, v24, v26, v28, v29, v33, v35, v38, v39;
    struct s_1406e7be0_33 *v47;

    v1 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v2 = a1->f0x0_32;
        v3 = (struct s_1406e7be0_32 *)a1->f0x8_64;
        if (v2 != 0) {
            v4 = *(uint32_u *)a3;
            v5 = v2 - 1;
            v6 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = ((v7 >> 16) ^ v7) & v5;
            v9 = (void *)v3 + v8 * 48;
            v10 = *(uint32_u *)v9;
            v11 = v10;
            while (v11 != v4) {
                if (v11 != 0) goto continue_1406e7d28;
                if (a1->f0x4_32 == v2 * 75 / 100) {
                    v12 = v2;
                    goto L_b17;
                }
                *(uint32_u *)v9 = v4;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v3 = (struct s_1406e7be0_32 *)a1->f0x8_64;
                v13 = a1->f0x0_32;
                v14 = 1;
                v15 = (uint32_t)(((uint64_t)v9 - (uint64_t)v3) >> 4) * 0xaaaaaaab;
                if (v13 == v15) {
                    v16 = v15;
                    v8 = v15;
                    goto break_b8;
                }
                v8 = v15;
                for (;;) {
                    if (*(uint32_u *)((void *)v3 + (uint64_t)(uint32_t)v8 * 48) != 0) {
                        v16 = v13;
                        goto break_b8;
                    }
                    v17 = (uint32_t)v8 + 1;
                    if (v13 == v17) {
                        v16 = v13;
                        v8 = v16;
                        goto break_b8;
                    }
                    v8 = v17;
                }
            continue_1406e7d28:
                v8 = ((uint32_t)(((uint64_t)v9 - (uint64_t)v3 + 48) >> 4) * 0xaaaaaaab) & v5;
                v9 = (void *)v3 + v8 * 48;
                v18 = *(uint32_u *)v9;
                v11 = v18;
            }
            if (v2 == (uint32_t)v8) {
                v16 = v2;
                v14 = 0;
                v8 = v16;
                break;
            }
            do {
                if (*(uint32_u *)((void *)v3 + (uint64_t)(uint32_t)v8 * 48) != 0) {
                    v16 = v2;
                    v14 = 0;
                    goto break_b8;
                }
                v19 = (uint32_t)v8 + 1;
                v8 = v19;
            } while (v2 != v19);
            v16 = v2;
            v14 = 0;
            v8 = v16;
            break;
        }
        v12 = 0;
    L_b17:
        v20 = v2 << 1;
        v21 = v20 > 32 ? v20 : 32;
        v22 = (struct s_1406e7be0_32 *)sub_144d9c140(8, ((uint64_t)v21 << 4) + ((uint64_t)v21 << 5));
        a1->f0x8_64 = (uint64_t)v22;
        a1->f0x0_32 = v21;
        v23 = zext256_64((uint64_t)v21 - 1);
        v24 = v_shuffle64x4(v23, v23, 0, 0, 0, 0);
        v25 = trunc128_256(v24) ^ u128(0x8000000000000000, 0x8000000000000000);
        v26 = xor256(v24, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v27 = 0;
        do {
            v28 = v_shuffle64x4(zext256_64(v27), zext256_64(v27), 0, 0, 0, 0);
            v29 = or256(v28, v256(0x3, 0x2, 0x1, 0x0));
            v30 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v29) ^ u128(0x8000000000000000, 0x8000000000000000), v25));
            v31 = v_truncsats32to16x4((((uint128_t)v30 << 64) | v30) ^ v1);
            if (((uint8_t)v31 & 1) != 0) {
                v22->f0x0_32 = 0;
            }
            if (((uint8_t)(v31 >> 16) & 1) != 0) {
                v22->f0x30_32 = 0;
            }
            v32 = v_truncsats32to16x8(zext256_128(v25));
            v33 = concat256_128(v32, v_truncsats32to16x8(v_sgt64x4(xor256(v29, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)));
            v34 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), 128) ^ v1);
            if (((uint8_t)v34 & 1) != 0) {
                v22->f0x60_32 = 0;
            }
            if (((uint8_t)(v34 >> 16) & 1) != 0) {
                v22->f0x90_32 = 0;
            }
            v35 = or256(v28, v256(0x7, 0x6, 0x5, 0x4));
            v36 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v35) ^ u128(0x8000000000000000, 0x8000000000000000), v25));
            v37 = v_truncsats32to16x4((((uint128_t)v36 << 64) | v36) ^ v1);
            if (((uint8_t)(v37 >> 32) & 1) != 0) {
                v22->f0xc0_32 = 0;
            }
            if (((uint8_t)(v37 >> 48) & 1) != 0) {
                v22->f0xf0_32 = 0;
            }
            v38 = v_sgt64x4(xor256(v35, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26);
            v39 = concat256_128(v_truncsats32to16x8(v38), v32);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                v22->f0x120_32 = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v38, v38, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                v22->f0x150_32 = 0;
            }
            v27 = v27 + 8;
            v22 = (void *)v22 + 384;
        } while ((((uint64_t)v21 + 7) & 0xfffffffffffffff8) != v27);
        if (v12 != 0) {
            v40 = v3;
            for (;;) {
                v41 = v40->f0x0_32;
                if (v41 == 0) goto continue_b43;
                v42 = (struct s_1406e7be0_32 *)a1->f0x8_64;
                v43 = ((v41 >> 16) ^ v41) * 0x85ebca6b;
                v44 = ((v43 >> 13) ^ v43) * 0xc2b2ae35;
                v45 = a1->f0x0_32 - 1;
                v46 = ((v44 >> 16) ^ v44) & v45;
                v47 = (void *)v42 + v46 * 48;
                if (v47->f0x0_32 != 0) {
                    do {
                        v46 = ((uint32_t)((v46 * 48 + (uint64_t)&v42->f0x30_32 - (uint64_t)v42) >> 4) * 0xaaaaaaab) & v45;
                        v47 = (void *)v42 + v46 * 48;
                    } while (v47->f0x0_32 != 0);
                }
                v47->f0x0_32 = v41;
                *(v256_u *)((void *)v47 + 8) = *(v256_u *)((void *)v40 + 8);
                v47->f0x28_64 = v40->f0x28_64;
                v40->f0x0_32 = 0;
            continue_b43:
                if ((uint64_t)&v40->f0x30_32 != (uint64_t)v12 * 48 + (uint64_t)v3) {
                    v40 = (void *)v40 + 48;
                } else {
                    break;
                }
            }
        }
        if (((v3 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v3)) == 0) {
            sub_144d9c130(v3);
        }
    }
break_b8:
    a2->f0x0_64 = (uint64_t)v3;
    a2->f0x8_32 = v16;
    a2->f0xc_32 = v8;
    a2->f0x10_8 = v14;
    return;
}
