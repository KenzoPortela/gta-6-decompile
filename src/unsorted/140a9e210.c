#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a9e210.h"
#include "unsorted/140005d90.h"
#include "unsorted/140007340.h"
#include "unsorted/1400076c0.h"
#include "unsorted/140007d30.h"
#include "unsorted/14014b530.h"

int8_t sub_140a9e210(struct s_140a9e210_0 *a1, uint32_t a2)
{
    uint32_t v1, v6, v8, v9, v12, v13, v14, v15, v18, v22;
    struct s_140a9e210_32 *v2, *v4;
    uint128_t v3, v11;
    struct s_140a9e210_33 *v5;
    void *v7, *v10, *v16;
    uint64_t v17, v19;
    struct s_140a9e210_35 *v20;
    struct s_14014b540_0 *v21;

    v1 = a1->f0x9c_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_140a9e210_32 *)a1->f0xa0_64;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = v2;
    do {
        v5 = (struct s_140a9e210_33 *)sub_140007340(v4->f0x0_64, v4->f0xc_32);
        if (v5 == NULL) goto L_b12;
        v6 = v5->f0x8_32;
        if (v6 == 0) goto L_b12;
        v7 = (void *)v5->f0x10_64;
        v8 = a2 >> 7;
        for (;;) {
            v9 = v8 & (v6 - 1);
            v10 = v7 + (uint64_t)v9 * 1296;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v10 + 16 + v14 * 80) != a2) goto continue_140a9e2ae;
                    v15 = (v9 << 4) | v14;
                    if (v15 == -1) goto L_b12;
                    v16 = v7 + (uint64_t)(v15 >> 4) * 1296;
                    v17 = (v14 & 0xf) * 80 + (uint64_t)v16;
                    v18 = *(uint32_u *)(v17 + 84);
                    if (v18 != 0) {
                        v19 = v18;
                    } else {
                        v19 = v4->f0x10_32;
                    }
                    if ((*(uint8_t *)(v17 + 94) & 1) != 0) {
                        return 1;
                    }
                    v20 = *(ptr_u *)(a1->f0x8_64 + 128);
                    if (v20 == NULL) {
                        return 0;
                    }
                    v21 = (struct s_14014b540_0 *)v20->f0x40_64;
                    if (v21 == NULL) {
                        return 0;
                    }
                    return sub_14014b540(v21, v19);
                continue_140a9e2ae:
                    v22 = (v13 - 1) & v13;
                    v13 = v22;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    L_b12:
        v4 = (void *)v4 + 40;
    } while ((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 40);
    return 0;
}
