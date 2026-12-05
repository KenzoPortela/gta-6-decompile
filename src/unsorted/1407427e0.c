#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407427e0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007b80.h"
#include "unsorted/140014c60.h"
#include "unsorted/144d9a260.h"

void sub_1407427e0(struct s_1407427e0_0 *a1, struct s_1407427e0_1 *a2, void *a3)
{
    uint128_t xmm7;
    uint128_t v1, v20, v25, v27;
    uint32_t v2, v5, v10, v11, v12, v13, v14, v15, v16, v31;
    void *v3, *v7, *v22, *v28;
    uint64_t v4, v6, v8, v17, v21, v29, v30, v32;
    uint8_t v9;
    v256_t v18, v19, v23, v24, v26;
    struct s_1407427e0_32 *v33;

    v1 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v2 = a1->f0x0_32;
        v3 = (void *)a1->f0x8_64;
        if (v2 != 0) {
            v4 = *(uint64_u *)a3;
            v5 = v2 - 1;
            v6 = v5 & (uint32_t)v4;
            v7 = v3 + (v6 << 4);
            v8 = *(uint64_u *)v7;
            while (v8 != v4) {
                if (v8 != 0) goto continue_140742a01;
                if (a1->f0x4_32 == v2 * 75 / 100) goto L_b6;
                *(uint64_u *)v7 = v4;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v9 = 1;
                v3 = (void *)a1->f0x8_64;
                v10 = a1->f0x0_32;
                v11 = (uint32_t)(((uint64_t)v7 - (uint64_t)v3) >> 4);
                if (v10 == v11) {
                    v12 = v11;
                    v6 = v11;
                    goto break_b21;
                }
                v6 = v11;
                for (;;) {
                    if (*(uint64_u *)(v3 + ((uint64_t)(uint32_t)v6 << 4)) != 0) {
                        v12 = v10;
                        goto break_b21;
                    }
                    v13 = (uint32_t)v6 + 1;
                    if (v10 == v13) {
                        v12 = v10;
                        v6 = v12;
                        goto break_b21;
                    }
                    v6 = v13;
                }
            continue_140742a01:
                v6 = (uint32_t)(((uint64_t)v7 - (uint64_t)v3 + 16) >> 4) & v5;
                v7 = v3 + (v6 << 4);
                v8 = *(uint64_u *)v7;
            }
            if (v2 == (uint32_t)v6) {
                v12 = v2;
                v9 = 0;
                v6 = v12;
                break;
            }
            do {
                if (*(uint64_u *)(v3 + ((uint64_t)(uint32_t)v6 << 4)) != 0) {
                    v12 = v2;
                    v9 = 0;
                    goto break_b21;
                }
                v14 = (uint32_t)v6 + 1;
                v6 = v14;
            } while (v2 != v14);
            v12 = v2;
            v9 = 0;
            v6 = v12;
            break;
        }
    L_b6:
        v15 = v2 << 1;
        v16 = v15 < 33 ? 32 : v15;
        v17 = sub_144d9c140(8, (uint64_t)v16 << 4);
        a1->f0x8_64 = v17;
        a1->f0x0_32 = v16;
        v18 = zext256_64((uint64_t)v16 - 1);
        v19 = v_shuffle64x4(v18, v18, 0, 0, 0, 0);
        v20 = trunc128_256(v19) ^ u128(0x8000000000000000, 0x8000000000000000);
        v21 = 0;
        v22 = (void *)(v17 + 48);
        do {
            v23 = v_shuffle64x4(zext256_64(v21), zext256_64(v21), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v23) ^ u128(0x8000000000000000, 0x8000000000000000), v20) & 1) != 0) {
                *(uint64_u *)(v22 - 48) = 0;
            }
            v24 = or256(v23, v256(0x3, 0x2, 0x1, 0x0));
            v25 = v_sgt64x2(trunc128_256(v24) ^ u128(0x8000000000000000, 0x8000000000000000), v20);
            if (((uint8_t)((v_shuffle32x4(v25, v25, 2, 2, 2, 2) ^ v1) >> 32) & 1) != 0) {
                *(uint64_u *)(v22 - 32) = 0;
            }
            v26 = v_sgt64x4(xor256(v24, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
            v27 = extract64_256(v26, 128);
            if (((uint8_t)((v_shuffle64x2(v27, v27, 0, 0) ^ v1) >> 64) & 1) != 0) {
                *(uint64_u *)(v22 - 16) = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v26, 128), extract128_256(v26, 128), 2, 2, 2, 2) ^ v1) >> 96) & 1) != 0) {
                *(uint64_u *)v22 = 0;
            }
            v21 = v21 + 4;
            v22 = v22 + 64;
        } while ((((uint64_t)v16 + 3) & 0xfffffffffffffffc) != v21);
        if (v2 != 0) {
            v28 = v3;
            for (;;) {
                v29 = *(uint64_u *)v28;
                if (v29 != 0) {
                    v30 = a1->f0x8_64;
                    v31 = a1->f0x0_32 - 1;
                    v32 = (uint32_t)v29 & v31;
                    v33 = (struct s_1407427e0_32 *)(v30 + (v32 << 4));
                    if (v33->f0x0_64 != 0) {
                        for (;;) {
                            v32 = (uint32_t)(((v32 << 4) + (v30 + 16) - v30) >> 4) & v31;
                            v33 = (struct s_1407427e0_32 *)(v30 + (v32 << 4));
                            if (v33->f0x0_64 == 0) break;
                        }
                    }
                    v33->f0x0_64 = v29;
                    v33->f0x8_64 = *(uint64_u *)(v28 + 8);
                    *(uint64_u *)v28 = 0;
                }
                v28 = v28 + 16;
                if ((uint64_t)v28 == ((uint64_t)v2 << 4) + (uint64_t)v3) break;
            }
        }
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    }
break_b21:
    a2->f0x0_64 = (uint64_t)v3;
    a2->f0x8_32 = v12;
    a2->f0xc_32 = v6;
    a2->f0x10_8 = v9;
    return;
}
