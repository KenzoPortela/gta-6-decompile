#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f58b50.h"
#include "unsorted/140004b40.h"
#include "unsorted/140531240.h"
#include "unsorted/144d9dab0.h"

int32_t sub_140f58b50(struct class_146395130 *a1, uint32_t a2)
{
    void *v1, *v7, *v11;
    uint64_t v2;
    uint32_t v3, v4, v5, v6, v9, v10, v13, v14, v15, v16;
    uint128_t v8, v12;

    v1 = (void *)a1 + 0x7800;
    sub_140004b40(v1);
    for (;;) {
        v2 = sub_140f58c40(a2);
        v3 = a1->f0x77c8_32;
        if (v3 == 0) {
            sub_144d9dab0(v1);
            return v2;
        }
        v4 = (((uint32_t)v2 >> 16) ^ (uint32_t)v2) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v7 = (void *)a1->f0x77d0_64;
        v8 = (uint8_t)v6 & 0x7f;
        v9 = v6 >> 7;
        for (;;) {
            v10 = v9 & (v3 - 1);
            v11 = v7 + (uint64_t)v10 * 272;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v11 + 16 + (v15 << 4)) == (uint32_t)v2) goto continue_140f58bfa;
                    v16 = (v14 - 1) & v14;
                    v14 = v16;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
        sub_144d9dab0(v1);
        return v2;
    continue_140f58bfa:
        if ((v15 | (v10 << 4)) == -1) {
            sub_144d9dab0(v1);
            return v2;
        }
    }
}

int32_t sub_140f58c40(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_146a51168 + 1;
    v2 = v1 < 0x1000000 ? v1 : 1;
    *(uint32_u *)&g_146a51168 = v2;
    return v2 | a1;
}
