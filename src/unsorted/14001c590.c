#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14001c590.h"
#include "unsorted/140005d90.h"
#include "unsorted/140007340.h"
#include "unsorted/1400076c0.h"
#include "unsorted/142363360.h"
#include "unsorted/142b98300.h"

void *sub_14001c590(struct s_14001c590_0 *a1, uint32_t a2)
{
    uint32_t v1, v7, v9, v10, v13, v14, v15, v16, v17;
    void *v2, *v8, *v11;
    struct s_14001c590_32 *v3, *v5;
    uint128_t v4, v12;
    struct s_14001c590_33 *v6;
    uint64_t local_40;

    sub_142ba2480(&local_40, (void *)a1 + 192);
    v1 = a1->f0x9c_32;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = (struct s_14001c590_32 *)a1->f0xa0_64;
        v4 = (uint8_t)a2 & 0x7f;
        v5 = v3;
        do {
            v6 = (struct s_14001c590_33 *)sub_140007340(v5->f0x0_64, v5->f0xc_32);
            if (v6 == NULL) goto L_b12;
            v7 = v6->f0x8_32;
            if (v7 == 0) goto L_b12;
            v8 = (void *)v6->f0x10_64;
            v9 = a2 >> 7;
            for (;;) {
                v10 = v9 & (v7 - 1);
                v11 = v8 + (uint64_t)v10 * 1296;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v11 + 16 + v15 * 80) != a2) goto continue_14001c641;
                        v16 = (v10 << 4) | v15;
                        if (v16 == -1) goto L_b12;
                        v2 = v8 + (uint64_t)(v16 >> 4) * 1296 + (v15 & 0xf) * 80 + 32;
                        sub_142363360(local_40);
                        return v2;
                    continue_14001c641:
                        v17 = (v14 - 1) & v14;
                        v14 = v17;
                    } while (v14 != 0);
                }
                if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                v9 = v10 + 1;
            }
        L_b12:
            v5 = (void *)v5 + 40;
        } while ((uint64_t)v5 != (uint64_t)v3 + (uint64_t)v1 * 40);
        v2 = NULL;
    }
    sub_142363360(local_40);
    return v2;
}
