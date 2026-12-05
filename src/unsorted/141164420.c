#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141164420.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c60.h"
#include "unsorted/144d9a260.h"

struct s_141164420_1 *sub_141164420(struct s_141164420_0 *a1, struct s_141164420_1 *a2, void *a3)
{
    uint32_t v1, v3, v10, v12, v13, v14, v15;
    uint64_t v2, v4, v5, v6, v7, v9;
    void *v8;
    uint8_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 == 0) goto continue_b11;
        v2 = *(uint64_u *)a3;
        v3 = v1 - 1;
        v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
        v5 = a1->f0x8_64;
        v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
        v7 = ((uint32_t)(v6 >> 33) ^ (uint32_t)v6) & v3;
        v8 = (void *)(v5 + v7 * 24);
        v9 = *(uint64_u *)v8;
        if (v9 != v2) {
            for (;;) {
                if (v9 == 0) break;
                v7 = ((uint32_t)(((uint64_t)v8 - v5 + 24) >> 3) * 0xaaaaaaab) & v3;
                v8 = (void *)(v5 + v7 * 24);
                v9 = *(uint64_u *)v8;
                if (v9 == v2) goto L_b12;
            }
            if (a1->f0x4_32 == v1 * 75 / 100) goto continue_b11;
            *(uint64_u *)v8 = v2;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v5 = a1->f0x8_64;
            v10 = a1->f0x0_32;
            v11 = 1;
            v12 = (uint32_t)(((uint64_t)v8 - v5) >> 3) * 0xaaaaaaab;
            if (v10 == v12) {
                v13 = v12;
                v7 = v12;
                break;
            }
            v7 = v12;
            for (;;) {
                if (*(uint64_u *)(v5 + (uint64_t)(uint32_t)v7 * 24) != 0) {
                    v13 = v10;
                    goto break_b10;
                }
                v14 = (uint32_t)v7 + 1;
                if (v10 == v14) {
                    v13 = v10;
                    v7 = v13;
                    goto break_b10;
                }
                v7 = v14;
            }
        }
    L_b12:
        if (v1 == (uint32_t)v7) {
            v13 = v1;
            v11 = 0;
            v7 = v13;
            break;
        }
        do {
            if (*(uint64_u *)(v5 + (uint64_t)(uint32_t)v7 * 24) != 0) {
                v13 = v1;
                v11 = 0;
                goto break_b10;
            }
            v15 = (uint32_t)v7 + 1;
            v7 = v15;
        } while (v1 != v15);
        v13 = v1;
        v11 = 0;
        v7 = v13;
        break;
    continue_b11:
        sub_141164580(a1, v1 << 1);
    }
break_b10:
    a2->f0x0_64 = v5;
    a2->f0x8_32 = v13;
    a2->f0xc_32 = v7;
    a2->f0x10_8 = v11;
    return a2;
}

void sub_141164580(struct s_141164580_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v15, *v22;
    uint32_t v2, v3, v20;
    uint128_t v5, v8, v12, v14;
    v256_t v6, v7, v10, v11, v13;
    uint64_t v9, v16, v17, v18, v19, v21;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    v4 = (void *)sub_144d9c140(8, ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4));
    v5 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    a1->f0x8_64 = (uint64_t)v4;
    a1->f0x0_32 = v3;
    v6 = zext256_64((uint64_t)v3 - 1);
    v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
    v8 = trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000);
    v9 = 0;
    do {
        v10 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v10) ^ u128(0x8000000000000000, 0x8000000000000000), v8) & 1) != 0) {
            *(uint64_u *)v4 = 0;
        }
        v11 = or256(v10, v256(0x3, 0x2, 0x1, 0x0));
        v12 = v_sgt64x2(trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000), v8);
        if (((uint8_t)((v_shuffle32x4(v12, v12, 2, 2, 2, 2) ^ v5) >> 32) & 1) != 0) {
            *(uint64_u *)(v4 + 24) = 0;
        }
        v13 = v_sgt64x4(xor256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
        v14 = extract64_256(v13, 128);
        if (((uint8_t)((v_shuffle64x2(v14, v14, 0, 0) ^ v5) >> 64) & 1) != 0) {
            *(uint64_u *)(v4 + 48) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v13, 128), extract128_256(v13, 128), 2, 2, 2, 2) ^ v5) >> 96) & 1) != 0) {
            *(uint64_u *)(v4 + 72) = 0;
        }
        v9 = v9 + 4;
        v4 = v4 + 96;
    } while ((((uint64_t)v3 + 3) & 0xfffffffffffffffc) != v9);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v15 = v1;
    do {
        v16 = *(uint64_u *)v15;
        if (v16 == 0) goto continue_b16;
        v17 = a1->f0x8_64;
        v18 = ((v16 >> 33) ^ v16) * 0xff51afd7ed558ccd;
        v19 = ((v18 >> 33) ^ v18) * 0xc4ceb9fe1a85ec53;
        v20 = a1->f0x0_32 - 1;
        v21 = ((uint32_t)(v19 >> 33) ^ (uint32_t)v19) & v20;
        v22 = (void *)(v17 + v21 * 24);
        if (*(uint64_u *)v22 != 0) {
            for (;;) {
                v21 = ((uint32_t)((v17 + 24 + v21 * 24 - v17) >> 3) * 0xaaaaaaab) & v20;
                v22 = (void *)(v17 + v21 * 24);
                if (*(uint64_u *)v22 == 0) break;
            }
        }
        *(uint64_u *)v22 = v16;
        *(uint128_u *)(v22 + 8) = *(uint128_u *)(v15 + 8);
        *(uint64_u *)v15 = 0;
    continue_b16:
        v15 = v15 + 24;
    } while ((uint64_t)v15 != (uint64_t)v1 + (uint64_t)v2 * 24);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
