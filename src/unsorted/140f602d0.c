#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f602d0.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/140ac0b10.h"
#include "unsorted/140ac14e0.h"

void *sub_140f602d0(struct s_140f602d0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v7, v8, v11, v12, v13, v14, v15;
    void *v2, *v5, *v9;
    uint64_t v3;
    uint128_t v6, v10;
    uint32_t local_1c4;
    uint8_t local_1c0[424];

    v1 = a2;
    v2 = (void *)sub_140ac14e0(a2);
    if (v2 != NULL) {
        v3 = a1->f0x8_64 & 0xfffffffffffffff0;
        if (v3 != 0) {
            sub_140ac12b0(local_1c0, v3, (void *)a1 + 184);
            VCALL(v2, 3)(v2, &local_1c4, local_1c0);
            v1 = local_1c4;
        }
    }
    if (v1 == 0) {
        return NULL;
    }
    v4 = *(uint32_u *)&g_1492ab2e0;
    if (v4 == 0) {
        return NULL;
    }
    v5 = *(ptr_u *)&g_1492ab2e8;
    v6 = (uint8_t)v1 & 0x7f;
    v7 = v1 >> 7;
    for (;;) {
        v8 = v7 & (v4 - 1);
        v9 = v5 + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + 16 + (v13 << 4)) != v1) goto continue_140f60394;
                v14 = (v8 << 4) | v13;
                if (v14 == -1) {
                    return NULL;
                }
                return *(ptr_u *)(v5 + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24);
            continue_140f60394:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            return NULL;
        }
        v7 = v8 + 1;
    }
}
