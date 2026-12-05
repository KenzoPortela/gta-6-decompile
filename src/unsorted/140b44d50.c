#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b44d50.h"
#include "unsorted/140004b40.h"
#include "unsorted/140531240.h"
#include "unsorted/144d9dab0.h"

void *sub_140b44d50(struct class_146395130 *a1, uint32_t a2)
{
    void *v1, *v3, *v7, *v11;
    uint32_t v2, v4, v5, v6, v9, v10, v13, v14, v15, v16, v17;
    uint128_t v8, v12;

    v1 = (void *)a1 + 0x7800;
    sub_140004b40(v1);
    v2 = a1->f0x77c8_32;
    if (v2 == 0) {
        v3 = NULL;
        sub_144d9dab0(v1);
        return v3;
    }
    v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (void *)a1->f0x77d0_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & (v2 - 1);
        v11 = v7 + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + 16 + (v15 << 4)) != a2) goto continue_140b44e2e;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    v3 = NULL;
                    sub_144d9dab0(v1);
                    return v3;
                }
                v3 = *(ptr_u *)(v7 + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 24);
                sub_144d9dab0(v1);
                return v3;
            continue_140b44e2e:
                v17 = (v14 - 1) & v14;
                v14 = v17;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
            v3 = NULL;
            sub_144d9dab0(v1);
            return v3;
        }
        v9 = v10 + 1;
    }
}
