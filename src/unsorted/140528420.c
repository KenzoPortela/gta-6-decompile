#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140528420.h"
#include "unsorted/140003340.h"
#include "unsorted/140018d40.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/142bae170.h"
#include "unsorted/142bae1a0.h"
#include "unsorted/1450cc2d0.h"
#include "unsorted/145376d50.h"

uint64_t sub_140528420(uint32_t a1, uint32_t a2, uint32_t a3, struct s_1450cc2d0_0 *a4)
{
    uint64_t v1;
    struct s_140528420_32 *v2;
    uint64_t local_28;
    uint8_t local_20[8];

    if ((uint8_t)sub_1450cc2d0(a4, &local_28, local_20) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_140528420_32 *)local_28;
        v1 = sub_140528480(a1, a2, a3, v2->f0x188_64, v2->f0x190_32);
    }
    return v1;
}

uint64_t sub_140528480(uint32_t a1, uint32_t a2, uint32_t a3, void *a4, uint32_t a5)
{
    struct s_140528480_36 *v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v15, v18;
    void *v3, *v7;
    uint128_t v4, v8;
    struct s_1403854c0_0 *v13;
    uint64_t v14;
    struct s_140528480_34 *v16;
    struct s_140528480_35 *v17;
    struct s_140528480_33 *v19;
    uint8_t local_18[5];

    if (a1 == 2) {
        *(uint32_u *)local_18 = a3;
        if (a2 == 0) {
            return 0;
        }
        v1 = *(ptr_u *)&g_14ab73ae8;
        v2 = v1->f0x20_32;
        if (v2 == 0) {
            return 0;
        }
        v3 = (void *)v1->f0x28_64;
        v4 = (uint8_t)a2 & 0x7f;
        v5 = a2 >> 7;
        for (;;) {
            v6 = v5 & (v2 - 1);
            v7 = v3 + (uint64_t)v6 * 272;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(v7 + 16 + (v11 << 4)) != a2) goto continue_1405285b5;
                    v12 = (v6 << 4) | v11;
                    if (v12 == -1) {
                        return 0;
                    }
                    v13 = v3 + (uint64_t)(v12 >> 4) * 272 + ((v11 & 0xf) << 4) + 20;
                    v14 = (uint64_t)local_18;
                    goto break_b5;
                continue_1405285b5:
                    v15 = (v10 - 1) & v10;
                    v10 = v15;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
                return 0;
            }
            v5 = v6 + 1;
        }
    } else {
        if (a1 == 1) {
            *(uint32_u *)local_18 = 0;
            *(uint8_t *)&local_18[4] = 0;
            sub_142bae1a0(local_18, a2);
            if (*(uint32_u *)local_18 == 0) {
                sub_145376d50(local_18);
                return 0;
            }
            v16 = (struct s_140528480_34 *)sub_140385180(local_18, a3);
            if (v16 != NULL) {
                v16->f0x10_32 = v16->f0x10_32 + 1;
                v17 = (struct s_140528480_35 *)v16->f0x18_64;
                if (v17 != NULL) {
                    v17->f0x10_32 = v17->f0x10_32 + 1;
                }
            }
            sub_145376d50(local_18);
            return (uint64_t)v16;
        }
        if (a1 != 0) {
            return 0;
        }
        v18 = a5;
        *(uint32_u *)local_18 = a3;
        v13 = (struct s_1403854c0_0 *)sub_142bae170(a4, v18, a2);
        if (v13 == NULL) {
            return 0;
        }
        v14 = (uint64_t)local_18;
    }
break_b5:
    v16 = (struct s_140528480_34 *)sub_1403854c0(v13, v14);
    if (v16 == NULL) {
        return (uint64_t)v16;
    }
    v16->f0x10_32 = v16->f0x10_32 + 1;
    v19 = (struct s_140528480_33 *)v16->f0x18_64;
    if (v19 == NULL) {
        return (uint64_t)v16;
    }
    v19->f0x10_32 = v19->f0x10_32 + 1;
    return (uint64_t)v16;
}
