#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14059cbb0.h"

void sub_14059cbb0(struct s_14059cbb0_0 *a1, uint8_t a2)
{
    struct s_14059cbb0_32 *v1;
    uint32_t v2, v3, v5, v6, v7, v8, v10, v11, v14, v16, v17, v18, v19;
    void *v4, *v12, *v15;
    uint128_t v9, v13;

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
    v5 = v2 - 1;
    v6 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (uint8_t)v8 & 0x7f;
    v10 = v8 >> 7;
    for (;;) {
        v11 = v10 & v5;
        v12 = v4 + (uint64_t)v11 * 400;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = v12 + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v15 + (uint64_t)v17 * 24) != v3) goto continue_14059cc7f;
                v18 = (v11 << 4) | v17;
                if (v18 == -1) {
                    return;
                }
                sub_14059cca0(*(uint64_u *)(v4 + (uint64_t)(v18 >> 4) * 400 + (uint64_t)(v17 & 0xf) * 24 + 24), a1->f0x10_64); return;
            continue_14059cc7f:
                v19 = (v16 - 1) & v16;
                v16 = v19;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}

uint64_t sub_14059cca0(struct s_14059cca0_0 *a1, struct s_14059cca0_1 *a2)
{
    uint64_t v1;
    bool v2;
    struct s_14059cca0_1 *v3;

    v1 = atomic_cas64((uint64_t)&a2->f0x20_64, 0, (uint64_t)&a1->f0x208_64);
    v2 = v1 == 0;
    if (-v1 != 0) {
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
