#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400c6bb0.h"
#include "unsorted/140006180.h"
#include "unsorted/140323580.h"

int32_t sub_1400c6bb0(uint64_t a1)
{
    uint32_t v1, v2, v4, v5, v9, v11, v12, v15, v16, v17, v18, v20, v22, v24;
    bool v3, v21, v26, v30;
    uint64_t v6, v8, v19;
    void *v7, *v13;
    uint128_t v10, v14;
    int64_t v23, v25, v27, v28, v29;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14a9ec910;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_14a9ec910;
            v3 = v1 == v2;
            *(uint32_u *)&g_14a9ec910 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14a9ec900;
            if (v4 == 0) {
                v5 = 0;
                sub_140323580(&g_14a9ec910);
                return v5;
            }
            v6 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
            v7 = *(ptr_u *)&g_14a9ec908;
            v8 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
            v9 = (v8 >> 33) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = v9 >> 7;
            for (;;) {
                v12 = v11 & (v4 - 1);
                v13 = v7 + (uint64_t)v12 * 272;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = (uint16_t)v15;
                    for (;;) {
                        v17 = ctz32(v16);
                        if (*(uint64_u *)(v13 + 16 + (v17 << 4)) == a1) {
                            v5 = (a1 & 0xffffffffffffff00) | (uint8_t)((v17 | (v12 << 4)) != -1);
                            sub_140323580(&g_14a9ec910);
                            return v5;
                        }
                        v18 = (v16 - 1) & v16;
                        if (v18 == 0) break;
                        v16 = v18;
                    }
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
            v5 = 0;
            sub_140323580(&g_14a9ec910);
            return v5;
        }
        v19 = v1;
        v20 = *(uint32_u *)&g_14a9ec910;
        v21 = v1 == v20;
        *(uint32_u *)&g_14a9ec910 = v21 ? v1 + 256 : v20;
        if (v1 != v20) {
            v1 = v21 ? v19 : (uint64_t)v20;
            continue;
        }
        v22 = ((uint32_t)*(uint64_u *)&g_14a9ec918 >> 7) & 0xffffff;
        v23 = *(uint64_u *)&g_14a9ec918;
        v24 = v22;
        while (v24 != 0) {
            if (v23 < 4294967296) {
                pause();
                v23 = *(uint64_u *)&g_14a9ec918;
            } else {
                v25 = *(uint64_u *)&g_14a9ec918;
                v26 = v23 == v25;
                *(uint64_u *)&g_14a9ec918 = v26 ? v23 + -4294967296 : v25;
                v27 = v26 ? v23 : v25;
                if (v23 == v27) goto L_b16;
                v23 = v27;
            }
            v24 = v24 - 1;
        }
        v28 = *(uint64_u *)&g_14a9ec918;
        do {
            local_38 = v28;
            for (; v28 <= 4294967295; v28 = local_38) {
                if ((uint8_t)sub_140006180(&g_14a9ec918, 1, &local_38) != 0) goto L_b16;
            }
            v29 = *(uint64_u *)&g_14a9ec918;
            v30 = v28 == v29;
            *(uint64_u *)&g_14a9ec918 = v30 ? v28 + -4294967296 : v29;
            v28 = v30 ? v28 : v29;
        } while (local_38 != (uint64_t)v28);
    L_b16:
        v1 = v19;
    }
}
