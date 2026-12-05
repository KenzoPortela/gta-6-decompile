#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d85f50.h"
#include "unsorted/140005d90.h"
#include "unsorted/14007a980.h"
#include "unsorted/14018d860.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140347ca0.h"
#include "unsorted/140521ee0.h"

void sub_140d85f50(uint32_t a1)
{
    struct s_140d85f50_32 *v1;
    uint32_t v2, v4, v5, v6, v8, v9, v12, v13, v14, v15, v17;
    void *v3, *v10;
    uint128_t v7, v11;
    struct s_140d85f50_33 *v16;
    uint64_t local_10;

    sub_140347fd0(&local_10, &g_148003018);
    v1 = *(ptr_u *)&g_14a9ecac8;
    v2 = v1->f0x8_32;
    if (v2 == 0) {
        sub_1402c59f0(local_10);
        return;
    }
    v3 = (void *)v1->f0x10_64;
    v4 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & (v2 - 1);
        v10 = v3 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + 16 + (v14 << 4)) != a1) goto continue_140d86039;
                v15 = (v9 << 4) | v14;
                if (v15 == -1) {
                    sub_1402c59f0(local_10);
                    return;
                }
                v16 = *(ptr_u *)(v3 + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 24);
                if (v16 == NULL) {
                    sub_1402c59f0(local_10);
                    return;
                }
                if ((int32_t)v16->f0x54_32 < 1) {
                    sub_1402c59f0(local_10);
                    return;
                }
                v16->f0x54_32 = v16->f0x54_32 - 1;
                sub_1402c59f0(local_10);
                return;
            continue_140d86039:
                v17 = (v13 - 1) & v13;
                v13 = v17;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    sub_1402c59f0(local_10);
    return;
}
