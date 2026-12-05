#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14032a610.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140007b80.h"
#include "unsorted/140323580.h"

void sub_14032a610(struct s_14032a610_0 *a1, struct s_14032a610_1 *a2)
{
    uint32_t v1, v2, v4, v9, v11, v12, v15, v16, v17, v18, v21, v23, v25, v27;
    bool v3, v24, v29, v33;
    uint64_t v5, v6, v8, v19, v22;
    void *v7, *v13, *v20;
    uint128_t v10, v14;
    int64_t v26, v28, v30, v31, v32;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_1478a9998;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_1478a9998;
            v3 = v1 == v2;
            *(uint32_u *)&g_1478a9998 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1478a9988;
            if (v4 == 0) {
                *(uint128_u *)a1 = 0;
                sub_140323580(&g_1478a9998); return;
            }
            v5 = a2->f0x10_64;
            v6 = ((v5 >> 33) ^ v5) * 0xff51afd7ed558ccd;
            v7 = *(ptr_u *)&g_1478a9990;
            v8 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
            v9 = (v8 >> 33) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = v9 >> 7;
            for (;;) {
                v12 = v11 & (v4 - 1);
                v13 = v7 + (uint64_t)v12 * 400;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = (uint16_t)v15;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint64_u *)(v13 + 16 + (uint64_t)v17 * 24) != v5) goto continue_14032a7aa;
                        v18 = (v12 << 4) | v17;
                        if (v18 == -1) {
                            *(uint128_u *)a1 = 0;
                            sub_140323580(&g_1478a9998); return;
                        }
                        v19 = (uint64_t)v7 + (uint64_t)(v18 >> 4) * 400 + (uint64_t)(v17 & 0xf) * 24;
                        v20 = *(ptr_u *)(v19 + 32);
                        *(uint32_u *)v20 = *(uint32_u *)v20 + 1;
                        a1->f0x0_64 = a2->f0x10_64;
                        a1->f0x8_64 = *(uint64_u *)(v19 + 24);
                        sub_140323580(&g_1478a9998); return;
                    continue_14032a7aa:
                        v21 = (v16 - 1) & v16;
                        v16 = v21;
                    } while (v16 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
            *(uint128_u *)a1 = 0;
            sub_140323580(&g_1478a9998); return;
        }
        v22 = v1;
        v23 = *(uint32_u *)&g_1478a9998;
        v24 = v1 == v23;
        *(uint32_u *)&g_1478a9998 = v24 ? v1 + 256 : v23;
        if (v1 != v23) {
            v1 = v24 ? v22 : (uint64_t)v23;
            continue;
        }
        v25 = ((uint32_t)*(uint64_u *)&g_1478a99a0 >> 7) & 0xffffff;
        v26 = *(uint64_u *)&g_1478a99a0;
        v27 = v25;
        while (v27 != 0) {
            if (v26 < 4294967296) {
                pause();
                v26 = *(uint64_u *)&g_1478a99a0;
            } else {
                v28 = *(uint64_u *)&g_1478a99a0;
                v29 = v26 == v28;
                *(uint64_u *)&g_1478a99a0 = v29 ? v26 + -4294967296 : v28;
                v30 = v29 ? v26 : v28;
                if (v26 == v30) goto L_b16;
                v26 = v30;
            }
            v27 = v27 - 1;
        }
        v31 = *(uint64_u *)&g_1478a99a0;
        do {
            local_40 = v31;
            for (; v31 <= 4294967295; v31 = local_40) {
                if ((uint8_t)sub_140006180(&g_1478a99a0, 1, &local_40) != 0) goto L_b16;
            }
            v32 = *(uint64_u *)&g_1478a99a0;
            v33 = v31 == v32;
            *(uint64_u *)&g_1478a99a0 = v33 ? v31 + -4294967296 : v32;
            v31 = v33 ? v31 : v32;
        } while (local_40 != (uint64_t)v31);
    L_b16:
        v1 = v22;
    }
}
