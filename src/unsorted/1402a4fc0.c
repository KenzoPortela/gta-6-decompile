#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402a4fc0.h"
#include "unsorted/14000cce0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1402af170.h"
#include "unsorted/14030b630.h"
#include "unsorted/140835770.h"
#include "unsorted/141c72780.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144ffdb10.h"

void sub_1402a4fc0(uint32_t a1)
{
    uint64_t v1, v5, v7, v9, v11;
    struct s_1402a4fc0_32 *v2, *v4;
    struct s_144dd33e0_1 *v3;
    struct s_144dd3390_0 *v6;
    void *v8, *v13, *v16, *v26;
    uint8_t v10;
    uint32_t v12, v14, v15, v18, v19, v20, v21, v22, v23, v24, v25, v27, v28, v29;
    uint128_t v17;
    struct s_14030b630_0 *v30;
    uint32_t local_9c;
    uint8_t local_98[32];
    uint8_t local_78[16];

    *(uint128_t *)local_78 = 0;
    v1 = sub_1408423a0(sub_144ddb100(0), 0x6e3b2df8, a1, local_78);
    v2 = *(ptr_u *)local_78;
    if (((v2 != NULL) & (uint8_t)v1) != 1) {
        return;
    }
    v3 = *(ptr_u *)&local_78[8];
    if ((uint32_t)sub_144dd3460(v2, v3) != 273) {
        return;
    }
    v4 = (uint8_t)sub_144dd33e0(v2, v3, 273, 0) != 0 ? v2 : NULL;
    if (v4->f0x4_16 == 0) {
        return;
    }
    v5 = 0;
    do {
        *(uint128_t *)local_98 = 0;
        v6 = (struct s_144dd3390_0 *)sub_144ddb100(0);
        v7 = (uint64_t)v4 + 8 + (v5 << 4);
        if ((uint8_t)sub_144ffdf80(v6, *(uint32_u *)v7, local_98) == 0) goto continue_b18;
        v8 = *(ptr_u *)local_98;
        if (v8 == NULL) goto continue_b18;
        if ((uint32_t)sub_144dd3460(v8, *(uint64_u *)&local_98[8]) != 230) goto continue_b18;
        v9 = *(uint64_u *)(v7 + 8);
        v10 = (uint8_t)v9 & 0x7f;
        v11 = v9;
        for (;;) {
            v12 = *(uint32_u *)&g_14a98e278;
            if (v12 != 0) {
                v13 = *(ptr_u *)&g_14a98e280;
                v14 = v12 - 1;
                v15 = v14 & ((uint32_t)v9 >> 7);
                for (;;) {
                    v16 = v13 + (uint64_t)v15 * 144;
                    v17 = *(uint128_t *)v16;
                    v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v18 != 0) {
                        v19 = (uint16_t)v18;
                        for (;;) {
                            if (*(uint64_u *)(v16 + ((uint64_t)ctz32(v19) << 3) + 16) == v11) goto break_b17;
                            v20 = (v19 - 1) & v19;
                            if (v20 == 0) break;
                            v19 = v20;
                        }
                    }
                    v21 = movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0));
                    if (v21 != 0) break;
                    v15 = (v15 + 1) & v14;
                }
                v22 = *(uint32_u *)&g_14a98e27c;
                if (v22 == v12 * 1392 / 100) {
                    v23 = v22;
                    goto continue_b26;
                }
                v24 = ctz32(v21);
                *(uint8_t *)(v16 + v24) = v10;
                *(uint32_u *)&g_14a98e27c = *(uint32_u *)&g_14a98e27c + 1;
                v25 = (v15 << 4) | v24;
                v26 = *(ptr_u *)&g_14a98e280;
                v27 = *(uint32_u *)&g_14a98e278 << 4;
                if (v25 == v27) {
                    v28 = v25;
                } else {
                    v28 = v25;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 144 + (v28 & 0xf)))) break;
                        v29 = v28 + 1;
                        if (v27 == v29) {
                            v28 = v27;
                            break;
                        }
                        v28 = v29;
                    }
                }
                *(uint64_u *)(v26 + (uint64_t)(v28 >> 4) * 144 + ((uint64_t)(v28 & 0xf) << 3) + 16) = v11;
                break;
            }
            v23 = 0;
        continue_b26:
            *(uint64_u *)&local_98[24] = v11;
            sub_141c72780(&g_14a98e278, v23 << 1);
            v11 = *(uint64_u *)&local_98[24];
        }
    break_b17:
        local_9c = 0x3fffff;
        v30 = (struct s_14030b630_0 *)sub_1400bf810(v11, &local_9c, 0);
        if (v30 != NULL) {
            sub_14030b630(v30);
        }
    continue_b18:
        v5 = v5 + 1;
    } while (v5 < v4->f0x4_16);
    return;
}
