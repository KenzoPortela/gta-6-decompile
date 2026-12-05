#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14059cbb0.h"

void sub_14059cbb0(struct s_14059cbb0_0 *a1, uint8_t a2)
{
    struct s_14059cbb0_32 *v1;
    uint32_t v2, v3, v5, v6, v7, v9, v10, v13, v14, v15, v16, v17;
    void *v4, *v11;
    uint128_t v8, v12;

    if (a2 == 0) {
        return;
    }
    v1 = (struct s_14059cbb0_32 *)a1->f0x0_64;
    v2 = v1->f0x778_32;
    if (v2 == 0) {
        return;
    }
    v3 = a1->f0x8_32;
    v4 = (void *)v1->f0x780_64;
    v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & (v2 - 1);
        v11 = v4 + (uint64_t)v10 * 400;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + 16 + (uint64_t)v15 * 24) != v3) goto continue_14059cc7f;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return;
                }
                sub_14059cca0(*(uint64_u *)(v4 + (uint64_t)(v16 >> 4) * 400 + (uint64_t)(v15 & 0xf) * 24 + 24), a1->f0x10_64); return;
            continue_14059cc7f:
                v17 = (v14 - 1) & v14;
                v14 = v17;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}

uint64_t sub_14059cca0(struct s_14059cca0_0 *a1, struct s_14059cca0_1 *a2)
{
    uint64_t v1;
    bool v2;
    struct s_14059cca0_1 *v3;

    v1 = a2->f0x20_64;
    v2 = v1 == 0;
    a2->f0x20_64 = v2 ? (uint64_t)&a1->f0x208_64 : v1;
    if (__builtin_expect(!!(-v1 != 0), 0)) {
        return v2 ? 0 : v1;
    }
    v3 = (struct s_14059cca0_1 *)a1->f0x210_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v3->f0x10_64 = (uint64_t)a2;
        v3 = (struct s_14059cca0_1 *)a1->f0x210_64;
        a2->f0x18_64 = (uint64_t)v3;
        a1->f0x210_64 = (uint64_t)a2;
        if (a1->f0x208_64 != 0) {
            a1->f0x218_64 = a1->f0x218_64 + 1;
            return (uint64_t)v3;
        }
    } else {
        a1->f0x210_64 = (uint64_t)a2;
    }
    a1->f0x208_64 = (uint64_t)a2;
    a1->f0x218_64 = a1->f0x218_64 + 1;
    return (uint64_t)v3;
}
