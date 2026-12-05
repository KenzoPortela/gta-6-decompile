#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140048d80.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140048a30.h"
#include "unsorted/1400554e0.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e7e1b0.h"

void *sub_140048d80(uint32_t a1)
{
    uint64_t v1, v16, v17;
    uint32_t v2, v4, v5, v6, v8, v9, v12, v13, v14, v15, v18;
    void *v3, *v10;
    uint128_t v7, v11;

    v1 = sub_140048ea0(sub_144ddb100(1), a1);
    if (v1 != 0) {
        return (void *)v1;
    }
    v2 = *(uint32_u *)&g_14764e680;
    if (v2 == 0) {
        return NULL;
    }
    v3 = *(ptr_u *)&g_14764e688;
    v4 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & (v2 - 1);
        v10 = v3 + (uint64_t)v9 * 144;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + ((uint64_t)v14 << 3) + 16) != a1) goto continue_140048e20;
                v15 = (v9 << 4) | v14;
                if (v15 == -1) {
                    return NULL;
                }
                v16 = *(uint64_u *)&g_14764e658 + (uint64_t)*(uint32_u *)(v3 + (uint64_t)(v15 >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3) + 20) * 24;
                v17 = *(uint64_u *)v16;
                return (void *)(*(int8_t *)(v16 + 15) < 0 ? v16 : (v17 != 0 ? v17 : (uint64_t)&g_14678d1bb));
            continue_140048e20:
                v18 = (v13 - 1) & v13;
                v13 = v18;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            return NULL;
        }
        v8 = v9 + 1;
    }
}

uint64_t sub_140048ea0(struct s_140048ea0_0 *a1, uint32_t a2)
{
    uint32_t v1, v6, v7, v8;
    uint16_t v2;
    uint64_t v3, v5, v9;
    void *v4;
    uint8_t local_20[5];

    v1 = a2;
    sub_1400554e0(local_20, a1->f0xac_32);
    v2 = a1->f0x70_16;
    if (v2 == 0) {
        v3 = 0;
        sub_144e7e320(*(uint32_u *)local_20, *(uint8_t *)&local_20[4]);
        return v3;
    }
    v4 = (void *)a1->f0x68_64;
    v5 = v2;
    v6 = v1;
    for (;;) {
        v7 = *(uint32_u *)(v4 + 4);
        v8 = v1 - v7;
        if (v1 < v7) break;
        if (v5 == 1) {
            v3 = 0;
            sub_144e7e320(*(uint32_u *)local_20, *(uint8_t *)&local_20[4]);
            return v3;
        }
        v1 = v8;
        v4 = v4 + 8;
        v5 = v5 - 1;
        v6 = v8;
    }
    v9 = a1->f0x58_64 + (uint64_t)*(uint32_u *)v4 * 248;
    if (*(uint8_t *)(v9 + 241) == 1) {
        v3 = *(uint32_u *)(*(uint64_u *)(v9 + 200) + ((uint64_t)v6 << 2)) + *(uint64_u *)(v9 + 208);
        sub_144e7e320(*(uint32_u *)local_20, *(uint8_t *)&local_20[4]);
        return v3;
    }
    v3 = 0;
    sub_144e7e320(*(uint32_u *)local_20, *(uint8_t *)&local_20[4]);
    return v3;
}
