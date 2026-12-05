#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140369730.h"
#include "unsorted/140004b40.h"
#include "unsorted/1401807d0.h"
#include "unsorted/140b46a10.h"
#include "unsorted/144d9dab0.h"

int32_t sub_140369730(struct s_140369730_0 *a1)
{
    uint32_t v1, v2, v3, v5, v7, v8, v11, v12, v13, v15, v16;
    void *v4, *v9;
    uint128_t v6, v10;
    uint64_t v14;
    uint8_t local_18[8];

    if (a1->f0x0_32 == 0) {
        return 0;
    }
    sub_140b47170(local_18, a1);
    v1 = *(uint32_u *)local_18;
    if (v1 == 0) {
        return 0;
    }
    sub_140004b40(&g_147895a98);
    v2 = *(uint32_u *)&g_147895a20;
    if (v2 == 0) {
        v3 = 0;
        sub_144d9dab0(&g_147895a98);
        return v3;
    }
    v4 = *(ptr_u *)&g_147895a28;
    v5 = *(uint32_u *)&local_18[4];
    v6 = (uint8_t)v1 & 0x7f;
    v7 = v1 >> 7;
    for (;;) {
        v8 = v7 & (v2 - 1);
        v9 = v4 + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                v14 = (uint64_t)v9 + 16 + (v13 << 4);
                if (*(uint32_u *)v14 != v1 || *(uint32_u *)(v14 + 4) != v5) goto continue_1403697d6;
                v15 = (v8 << 4) | v13;
                if (v15 == -1) {
                    v3 = 0;
                    sub_144d9dab0(&g_147895a98);
                    return v3;
                }
                v3 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)(*(uint64_u *)(v4 + (uint64_t)(v15 >> 4) * 272 + ((v13 & 0xf) << 4) + 24) + 56) != 0);
                sub_144d9dab0(&g_147895a98);
                return v3;
            continue_1403697d6:
                v16 = (v12 - 1) & v12;
                v12 = v16;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    v3 = 0;
    sub_144d9dab0(&g_147895a98);
    return v3;
}
