#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e69de0.h"
#include "unsorted/140019da0.h"
#include "unsorted/14012d480.h"
#include "unsorted/14048a1e0.h"
#include "unsorted/1406f68f0.h"

void *sub_140e69de0(struct s_140e69de0_0 *a1, uint8_t a2)
{
    struct s_140e69de0_32 *v1;
    uint32_t v2, v3, v6, v7, v10, v11, v12, v13, v15;
    void *v4, *v8;
    uint128_t v5, v9;
    uint64_t v14;
    uint32_t local_1c;

    v1 = *(ptr_u *)&g_14a4b9c50;
    if (v1 == NULL) {
        return NULL;
    }
    sub_140019da0(*(uint32_u *)(a1->f0x50_64 + 24), &local_1c);
    v2 = v1->f0x2d0_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = local_1c;
    v4 = (void *)v1->f0x2d8_64;
    v5 = (uint8_t)v3 & 0x7f;
    v6 = v3 >> 7;
    for (;;) {
        v7 = v6 & (v2 - 1);
        v8 = v4 + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v8 + 16 + (uint64_t)v12 * 24) != v3) goto continue_140e69e76;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    return NULL;
                }
                v14 = (uint64_t)v4 + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24;
                if (*(uint32_u *)(v14 + 28) <= a2) {
                    return NULL;
                }
                return (void *)((uint64_t)a2 * 448 + *(uint64_u *)(v14 + 32));
            continue_140e69e76:
                v15 = (v11 - 1) & v11;
                v11 = v15;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            return NULL;
        }
        v6 = v7 + 1;
    }
}
