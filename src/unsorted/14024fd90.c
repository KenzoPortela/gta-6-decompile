#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14024fd90.h"
#include "unsorted/140001000.h"
#include "unsorted/1400053d0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1403db0c0.h"
#include "unsorted/140643e70.h"
#include "unsorted/14131c000.h"
#include "unsorted/1413c6c50.h"
#include "unsorted/1431419e0.h"
#include "unsorted/144d9a260.h"

void sub_14024fd90(struct s_14024fd90_0 *a1, uint32_t a2, uint8_t a3)
{
    void *v1, *v7, *v11, *v19, *v25, *v27;
    struct s_14024fd90_32 *v2;
    uint32_t v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v28, v30;
    uint128_t v8, v12;
    uint64_t v17, v21, v22, v23, v29;
    int32_t v18;
    int64_t v20;
    struct s_143145450_1 *v24;
    struct s_14024fd90_34 *v26;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];

    if ((a1->f0xb28_8 & 1) == 0) {
        return;
    }
    v1 = (void *)a1 + 2848;
    for (;;) {
        v2 = *(ptr_u *)v1;
        if ((uint32_t)VCALL(v2, 1)(v2)   != 0) {
            v1 = (void *)v2 + 8;
        } else {
            break;
        }
    }
    v3 = v2->f0x90_32;
    if (v3 == 0) {
        return;
    }
    v4 = a2 * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (void *)v2->f0x98_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & (v3 - 1);
        v11 = v7 + (uint64_t)v10 * 400;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            for (;;) {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + (uint64_t)v15 * 24 + 16) == a2) {
                    v16 = (v10 << 4) | v15;
                    if (v16 == -1) {
                        return;
                    }
                    v17 = (uint64_t)v7 + (uint64_t)(v16 >> 4) * 400 + (uint64_t)(v15 & 0xf) * 24;
                    v18 = *(uint32_u *)(v17 + 28) - 1;
                    if (v18 < 0) {
                        return;
                    }
                    v19 = (void *)(v17 + 16);
                    local_50 = (uint64_t)v19;
                    local_58 = (uint64_t)v19;
                    v20 = (uint64_t)(uint32_t)v18 + 1;
                    v21 = ~(uint64_t)(uint32_t)v18 << 3;
                    for (;;) {
                        v22 = v20 << 3;
                        v23 = *(uint64_u *)(local_50 + 16) + v22 - 8;
                        v24 = *(ptr_u *)v23;
                        if (v24 == NULL) goto continue_b18;
                        if ((uint8_t)sub_143145450(a2, v24, a3) != 0) goto continue_b18;
                        sub_140644b10(local_48, 2);
                        v25 = *(ptr_u *)v23;
                        if (v25 != NULL) {
                            sub_14131d9d0(v25);
                            sub_144d9c130(v25);
                        }
                        sub_140644920(local_48);
                        v26 = (struct s_14024fd90_34 *)local_50;
                        *(uint64_u *)v23 = 0;
                        v27 = (void *)(v26->f0x10_64 + v22);
                        memmove(v27 - 8, v27, v21 + ((uint64_t)v26->f0xc_32 << 3));
                        v28 = v26->f0xc_32;
                        v26->f0xc_32 = v28 - 1;
                        if (v28 != 1) goto continue_b18;
                        v29 = sub_1403db0c0(v2->f0x90_32, v2->f0x98_64, *(uint32_u *)local_58);
                        if ((uint32_t)v29 != -1) {
                            sub_1413c8120((void *)v2 + 144, (uint32_t)v29);
                        }
                        local_58 = 0;
                    continue_b18:
                        if (v20 > 1) {
                            v20 = v20 - 1;
                            v21 = v21 + 8;
                        } else {
                            break;
                        }
                    }
                    return;
                }
                v30 = (v14 - 1) & v14;
                if (v30 == 0) break;
                v14 = v30;
            }
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}
