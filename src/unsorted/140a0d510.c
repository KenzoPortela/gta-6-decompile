#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a0d510.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401ea900.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144db7a60.h"

void *sub_140a0d510(struct s_144db7a60_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v7, v8, v9, v11, v12, v15, v16, v17, v19;
    struct s_140a0d510_33 *v2;
    struct s_140a0d510_34 *v3;
    void *v6, *v13;
    uint128_t v10, v14;
    bool v18;

    v1 = *(uint32_u *)(sub_144db7a60(a1) + 156);
    v2 = (struct s_140a0d510_33 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (struct s_140a0d510_34 *)v2->f0x1eb0_64;
    if (v3 == NULL) {
        return NULL;
    }
    v4 = v3->f0x4f0_32;
    if (v4 == 0) {
        v5 = 0xffffffff;
        v6 = (void *)v3->f0x4f8_64;
    } else {
        v6 = (void *)v3->f0x4f8_64;
        v7 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        v9 = (v8 >> 16) ^ v8;
        v10 = (uint8_t)v9 & 0x7f;
        v11 = v9 >> 7;
        for (;;) {
            v12 = v11 & (v4 - 1);
            v13 = v6 + (uint64_t)v12 * 400;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(v13 + 16 + (uint64_t)v17 * 24) == a2) {
                        v5 = v17 | (v12 << 4);
                        v18 = v5 == -1;
                        return *(ptr_u *)((v18 ? 0 : (v18 ? 0 : (uint64_t)(v5 >> 4) * 400 + (uint64_t)v6 + (uint64_t)(v5 & 0xf) * 24 + 16) + 8) + 8);
                    }
                    v19 = (v16 - 1) & v16;
                    v16 = v19;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                v5 = 0xffffffff;
                break;
            }
            v11 = v12 + 1;
        }
    }
    v18 = v5 == -1;
    return *(ptr_u *)((v18 ? 0 : (v18 ? 0 : (uint64_t)(v5 >> 4) * 400 + (uint64_t)v6 + (uint64_t)(v5 & 0xf) * 24 + 16) + 8) + 8);
}
