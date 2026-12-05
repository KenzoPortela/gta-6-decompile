#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14018a490.h"
#include "unsorted/140006180.h"
#include "unsorted/140323580.h"
#include "unsorted/144dd0bd0.h"

void *sub_14018a490(uint64_t a1)
{
    uint32_t v1, v2, v4, v9, v11, v12, v15, v16, v17, v18, v19, v21, v23, v25;
    bool v3, v22, v27, v31;
    void *v5, *v7, *v13;
    uint64_t v6, v8, v20;
    uint128_t v10, v14;
    int64_t v24, v26, v28, v29, v30;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_148ef7d38;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_148ef7d38;
            v3 = v1 == v2;
            *(uint32_u *)&g_148ef7d38 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_148ef7d50;
            if (v4 == 0) {
                v5 = NULL;
                sub_140323580(&g_148ef7d38);
                return v5;
            }
            v6 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
            v7 = *(ptr_u *)&g_148ef7d58;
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
                    do {
                        v17 = ctz32(v16);
                        if (*(uint64_u *)(v13 + 16 + (v17 << 4)) != a1) goto continue_14018a626;
                        v18 = (v12 << 4) | v17;
                        if (v18 == -1) {
                            v5 = NULL;
                            sub_140323580(&g_148ef7d38);
                            return v5;
                        }
                        v5 = (void *)sub_144dd0bd0(*(uint32_u *)(v7 + (uint64_t)(v18 >> 4) * 272 + ((v17 & 0xf) << 4) + 24));
                        sub_140323580(&g_148ef7d38);
                        return v5;
                    continue_14018a626:
                        v19 = (v16 - 1) & v16;
                        v16 = v19;
                    } while (v16 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                    v5 = NULL;
                    sub_140323580(&g_148ef7d38);
                    return v5;
                }
                v11 = v12 + 1;
            }
        } else {
            v20 = v1;
            v21 = *(uint32_u *)&g_148ef7d38;
            v22 = v1 == v21;
            *(uint32_u *)&g_148ef7d38 = v22 ? v1 + 256 : v21;
            if (v1 != v21) {
                v1 = v22 ? v20 : (uint64_t)v21;
                continue;
            }
            v23 = ((uint32_t)*(uint64_u *)&g_148ef7d40 >> 7) & 0xffffff;
            v24 = *(uint64_u *)&g_148ef7d40;
            v25 = v23;
            while (v25 != 0) {
                if (v24 < 4294967296) {
                    pause();
                    v24 = *(uint64_u *)&g_148ef7d40;
                } else {
                    v26 = *(uint64_u *)&g_148ef7d40;
                    v27 = v24 == v26;
                    *(uint64_u *)&g_148ef7d40 = v27 ? v24 + -4294967296 : v26;
                    v28 = v27 ? v24 : v26;
                    if (v24 == v28) goto L_b16;
                    v24 = v28;
                }
                v25 = v25 - 1;
            }
            v29 = *(uint64_u *)&g_148ef7d40;
            do {
                local_38 = v29;
                for (; v29 <= 4294967295; v29 = local_38) {
                    if ((uint8_t)sub_140006180(&g_148ef7d40, 1, &local_38) != 0) goto L_b16;
                }
                v30 = *(uint64_u *)&g_148ef7d40;
                v31 = v29 == v30;
                *(uint64_u *)&g_148ef7d40 = v31 ? v29 + -4294967296 : v30;
                v29 = v31 ? v29 : v30;
            } while (local_38 != (uint64_t)v29);
        L_b16:
            v1 = v20;
        }
    }
}
