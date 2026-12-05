#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140690560.h"
#include "unsorted/140004b40.h"
#include "unsorted/140014c60.h"
#include "unsorted/140054850.h"
#include "unsorted/1401ca7b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"

void sub_140690560(struct s_1406905d0_0 *a1, void *a2, uint64_t a3, void *a4)
{
    void *v1;
    uint64_t v2;
    uint64_t local_50;
    uint8_t local_48[16];

    v1 = (void *)a1 + 32;
    local_50 = (uint64_t)a2;
    sub_140004b40(v1);
    sub_1406905d0(a1, local_48, &local_50);
    v2 = *(uint64_u *)local_48 + (uint64_t)*(uint32_u *)&local_48[12] * 24;
    *(uint64_u *)(v2 + 8) = a3;
    *(ptr_u *)(v2 + 16) = a4;
    sub_144d9dab0(v1); return;
}

struct s_1406905d0_1 *sub_1406905d0(struct s_1406905d0_0 *a1, struct s_1406905d0_1 *a2, void *a3)
{
    uint32_t v1, v4, v8, v10, v11, v12, v13;
    uint64_t v2, v3, v5, v7;
    void *v6;
    uint8_t v9;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 == 0) goto continue_b11;
        v2 = *(uint64_u *)a3;
        v3 = a1->f0x8_64;
        v4 = v1 - 1;
        v5 = (uint32_t)(v2 >> 3) & v4;
        v6 = (void *)(v3 + v5 * 24);
        v7 = *(uint64_u *)v6;
        if (v7 != v2) {
            for (;;) {
                if (v7 == 0) break;
                v5 = ((uint32_t)(((uint64_t)v6 - v3 + 24) >> 3) * 0xaaaaaaab) & v4;
                v6 = (void *)(v3 + v5 * 24);
                v7 = *(uint64_u *)v6;
                if (v7 == v2) goto L_b12;
            }
            if (a1->f0x4_32 == v1 * 75 / 100) goto continue_b11;
            *(uint64_u *)v6 = v2;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v3 = a1->f0x8_64;
            v8 = a1->f0x0_32;
            v9 = 1;
            v10 = (uint32_t)(((uint64_t)v6 - v3) >> 3) * 0xaaaaaaab;
            if (v8 == v10) {
                v11 = v10;
                v5 = v10;
                break;
            }
            v5 = v10;
            for (;;) {
                if (*(uint64_u *)(v3 + (uint64_t)(uint32_t)v5 * 24) != 0) {
                    v11 = v8;
                    goto break_b10;
                }
                v12 = (uint32_t)v5 + 1;
                if (v8 == v12) {
                    v11 = v8;
                    v5 = v11;
                    goto break_b10;
                }
                v5 = v12;
            }
        }
    L_b12:
        if (v1 == (uint32_t)v5) {
            v11 = v1;
            v9 = 0;
            v5 = v11;
            break;
        }
        do {
            if (*(uint64_u *)(v3 + (uint64_t)(uint32_t)v5 * 24) != 0) {
                v11 = v1;
                v9 = 0;
                goto break_b10;
            }
            v13 = (uint32_t)v5 + 1;
            v5 = v13;
        } while (v1 != v13);
        v11 = v1;
        v9 = 0;
        v5 = v11;
        break;
    continue_b11:
        sub_1406906f0(a1, v1 << 1);
    }
break_b10:
    a2->f0x0_64 = v3;
    a2->f0x8_32 = v11;
    a2->f0xc_32 = v5;
    a2->f0x10_8 = v9;
    return a2;
}

void sub_1406906f0(struct s_1406906f0_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v15, *v20;
    uint32_t v2, v3, v18;
    uint128_t v5, v8, v12, v14;
    v256_t v6, v7, v10, v11, v13;
    uint64_t v9, v16, v17, v19;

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
        if (v16 == 0) goto continue_b18;
        v17 = a1->f0x8_64;
        v18 = a1->f0x0_32 - 1;
        v19 = (uint32_t)(v16 >> 3) & v18;
        v20 = (void *)(v17 + v19 * 24);
        if (*(uint64_u *)v20 != 0) {
            do {
                v19 = ((uint32_t)((v17 + 24 + v19 * 24 - v17) >> 3) * 0xaaaaaaab) & v18;
                v20 = (void *)(v17 + v19 * 24);
            } while (*(uint64_u *)v20 != 0);
        }
        *(uint64_u *)v20 = v16;
        *(uint128_u *)(v20 + 8) = *(uint128_u *)(v15 + 8);
        *(uint64_u *)v15 = 0;
    continue_b18:
        v15 = v15 + 24;
    } while ((uint64_t)v15 != (uint64_t)v1 + (uint64_t)v2 * 24);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
