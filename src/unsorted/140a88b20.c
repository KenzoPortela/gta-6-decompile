#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a88b20.h"
#include "unsorted/140001000.h"
#include "unsorted/1400050a0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14023cba0.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/144eda870.h"
#include "unsorted/1454c57a0.h"

void *sub_140a88b20(struct s_140a88b20_0 *a1, uint32_t a2)
{
    struct s_140a88b20_32 *v1;
    void *v2, *v4, *v8;
    uint32_t v3, v6, v7, v10, v11, v12, v13, v15, v19, v20;
    uint128_t v5, v9;
    uint64_t v14, v17;
    struct s_140a88b20_33 *v16;
    struct s_140a88b20_34 *v18;
    uint64_t local_28;

    if (a1->f0x8_32 == 0) {
        return NULL;
    }
    sub_144eda870(&local_28, a1->f0x8_32, 1);
    v1 = (struct s_140a88b20_32 *)local_28;
    if (v1 == NULL) {
        return NULL;
    }
    sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    if ((v1->f0x49_8 & 0x18) != 0) {
        v2 = NULL;
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        return v2;
    }
    v3 = v1->f0x998_32;
    if (v3 != 0) {
        v4 = (void *)v1->f0x9a0_64;
        v5 = (uint8_t)a2 & 0x7f;
        v6 = a2 >> 7;
        for (;;) {
            v7 = v6 & (v3 - 1);
            v8 = v4 + (uint64_t)v7 * 5520;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(v8 + 16 + (uint64_t)v12 * 344) != a2) goto continue_140a88be3;
                    v13 = (v7 << 4) | v12;
                    if (v13 == -1) goto break_b14;
                    v14 = *(uint32_u *)(v4 + (uint64_t)(v13 >> 4) * 5520 + (uint64_t)(v12 & 0xf) * 344 + 352);
                    goto L_b18;
                continue_140a88be3:
                    v15 = (v11 - 1) & v11;
                    v11 = v15;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b14:
    if ((uint8_t)sub_1454c57a0(a1) == 0) {
        v2 = NULL;
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        return v2;
    }
    sub_140240750(v1, &local_28, a2, 1, 1);
    v16 = (struct s_140a88b20_33 *)local_28;
    if (v16 == NULL) {
        v2 = NULL;
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        return v2;
    }
    if ((uint8_t)VCALL(v16, 18)(v16)   == 0) {
        v2 = NULL;
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        return v2;
    }
    v14 = v16->f0x110_32;
L_b18:
    v17 = v14 & 0x1ffff;
    if (v17 != 0x1ffff) {
        v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)(((uint32_t)v14 >> 17) & 0x1f) << 3));
        if (v18 != NULL) {
            v19 = v18->f0x30_32;
            v20 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
            v2 = (void *)(((((uint32_t)v14 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v19) ^ v19)) == 0 ? v18->f0x8_32 * (uint32_t)v17 + v18->f0x0_64 : 0);
            sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
            return v2;
        }
    }
    v2 = NULL;
    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    return v2;
}
