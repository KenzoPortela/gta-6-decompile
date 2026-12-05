#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d5fcb0.h"
#include "unsorted/14002dec0.h"
#include "unsorted/1400708d0.h"
#include "unsorted/1401338a0.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/1404dacd0.h"
#include "unsorted/1407b6bf0.h"
#include "unsorted/141a358e0.h"
#include "unsorted/141ab7b30.h"
#include "unsorted/141fc5b80.h"
#include "unsorted/142b26690.h"
#include "unsorted/1452588f0.h"

void sub_140d5fcb0(struct s_141a35900_0 *a1)
{
    sub_140d5fcc0(a1); return;
}

void sub_140d5fcc0(struct s_141a35900_0 *a1)
{
    uint64_t v1, v4, v5, v16;
    struct s_140d5fcc0_32 *v2;
    int32_t v3, v8, v10, v11, v29;
    uint32_t v6, v7, v9, v13, v14, v19, v20, v23, v24, v25, v26, v28;
    void *v12, *v15, *v17, *v21;
    uint128_t v18, v22;
    struct s_140d5fcc0_33 *v27;

    v1 = sub_141fc5b80();
    v2 = *(ptr_u *)&g_147bd6028;
    v3 = v2->f0xc_32;
    if (v3 < 1) {
        return;
    }
    v4 = *(uint32_u *)&g_14a922da0 + 1;
    v5 = 0;
    v6 = v1;
    v7 = 0;
    do {
        v8 = (int32_t)(v4 + v5) % v3;
        v9 = *(uint32_u *)&g_14a922e74;
        if (v9 != 0 && v9 == 1 && v8 == 0) {
            v10 = *(uint32_u *)&g_14a922ea8;
            if (v10 != 0) {
                if (v10 < 1) goto L_140d5fd5b;
                v11 = *(uint32_u *)&g_14a922eac;
                *(uint32_u *)&g_14a922eac = v11 + 1;
                if (v11 < 4) goto L_140d5fd5b;
            }
            *(uint32_u *)&g_14a922ea0 = *(uint32_u *)&g_14a943768;
            *(uint32_u *)&g_14a922e74 = 2;
            sub_142b2c920();
        L_140d5fd5b:
            *(uint32_u *)&g_14a922ea8 = 0;
        }
        v12 = (void *)v2->f0x0_64;
        v13 = (uint32_t)v8 & 0xffffff;
        if (((v12 == NULL) | ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v13 << 2)) & v2->f0x30_32) != 0)) != 0) goto continue_b28;
        v14 = *(uint32_u *)&g_14a922c08;
        v15 = v12 + v13 * v2->f0x8_32;
        v16 = *(uint64_u *)v15;
        if (v14 != 0) {
            v17 = *(ptr_u *)&g_14a922c10;
            v18 = (uint8_t)v16 & 0x7f;
            v19 = (uint32_t)v16 >> 7;
            for (;;) {
                v20 = v19 & (v14 - 1);
                v21 = v17 + (uint64_t)v20 * 272;
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v23 != 0) {
                    v24 = (uint16_t)v23;
                    do {
                        v25 = ctz32(v24);
                        if (*(uint64_u *)(v21 + 16 + (v25 << 4)) != v16) goto continue_140d5fe09;
                        v26 = (v20 << 4) | v25;
                        if (v26 == -1) goto break_b24;
                        v27 = *(ptr_u *)(v17 + (uint64_t)(v26 >> 4) * 272 + ((v25 & 0xf) << 4) + 24);
                        if (v27 == NULL) goto break_b24;
                        sub_1452588f0(a1, v27, 0);
                        if (v27->f0x20_8 != 1 || *(uint32_u *)&g_14a922db8 == 0) {
                            sub_142b2d000(a1, v15, v27);
                        } else {
                            sub_142b2c940(a1, v15, v27);
                        }
                        *(uint32_u *)&g_14a922da0 = v8;
                        v7 = v7 + 1;
                        goto L_b27;
                    continue_140d5fe09:
                        v28 = (v24 - 1) & v24;
                        v24 = v28;
                    } while (v24 != 0);
                }
                if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
                v19 = v20 + 1;
            }
        }
    break_b24:
        sub_141ab7b30(v16);
    L_b27:
        v6 = v6;
    continue_b28:
        v29 = (uint32_t)v5 + 1;
        v5 = (uint32_t)v29;
    } while (v29 < v3 && v7 < v6);
    return;
}
