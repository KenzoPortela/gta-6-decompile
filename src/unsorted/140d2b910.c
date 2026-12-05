#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d2b910.h"
#include "unsorted/140006180.h"
#include "unsorted/140140340.h"
#include "unsorted/140465670.h"
#include "unsorted/140d2b690.h"
#include "unsorted/1431bd370.h"

uint64_t sub_140d2b910(uint64_t a1, void *a2, uint16_t a3)
{
    uint32_t v1, v2, v4, v7, v10, v11, v14, v15, v16, v18, v21, v22, v26, v28, v30;
    bool v3, v27, v32, v36;
    uint64_t v5, v6, v17, v19, v23, v25;
    void *v8, *v12, *v20, *v24;
    uint128_t v9, v13;
    int64_t v29, v31, v33, v34, v35;
    uint8_t local_60[17];
    uint64_t local_48;

    v1 = *(uint32_u *)&g_14800e2f8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_14800e2f8;
            v3 = v1 == v2;
            *(uint32_u *)&g_14800e2f8 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14800f080;
            local_48 = a1;
            if (v4 != 0) {
                v5 = (((uint64_t)(uint32_t)a1 + 0x651e95c4d06fbfb1) ^ 4) * 0x9ddfea08eb382d69;
                v6 = ((v5 >> 47) ^ v5 ^ 4) * 0x9ddfea08eb382d69;
                v7 = ((v6 >> 47) ^ v6) * 0xeb382d69;
                v8 = *(ptr_u *)&g_14800f090;
                v9 = (uint8_t)v7 & 0x7f;
                v10 = v7 >> 7;
                for (;;) {
                    v11 = v10 & (v4 - 1);
                    v12 = v8 + (uint64_t)v11 * 272;
                    v13 = *(uint128_t *)v12;
                    v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v14 != 0) {
                        v15 = (uint16_t)v14;
                        do {
                            v16 = ctz32(v15);
                            v17 = (uint64_t)v12 + 16 + (v16 << 4);
                            if (*(uint32_u *)(v17 + 4) != 4 || *(uint32_u *)v17 != (uint32_t)a1) goto continue_140d2bacc;
                            v18 = (v11 << 4) | v16;
                            if (v18 == -1) goto break_b27;
                            v19 = ((v16 & 0xf) << 4) + ((uint64_t)v8 + (uint64_t)(v18 >> 4) * 272);
                            *(uint32_u *)(v19 + 24) = *(uint32_u *)a2;
                            *(uint16_u *)(v19 + 30) = a3;
                            v20 = (void *)(v19 + 28);
                            *(uint8_t *)v20 = *(uint8_t *)v20 & 0xfe;
                            return sub_140465670(&g_14800e2f8);
                        continue_140d2bacc:
                            v21 = (v15 - 1) & v15;
                            v15 = v21;
                        } while (v15 != 0);
                    }
                    if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                    v10 = v11 + 1;
                }
            }
        break_b27:
            sub_1431bd710(&g_14800f080, local_60, &local_48);
            if (*(uint8_t *)&local_60[16] != 1) {
                return sub_140465670(&g_14800e2f8);
            }
            v22 = *(uint32_u *)&local_60[12];
            v23 = ((v22 & 0xf) << 4) + ((uint64_t)(v22 >> 4) * 272 + *(uint64_u *)local_60);
            *(uint64_u *)(v23 + 16) = a1;
            *(uint32_u *)(v23 + 24) = *(uint32_u *)a2;
            *(uint16_u *)(v23 + 30) = a3;
            v24 = (void *)(v23 + 28);
            *(uint8_t *)v24 = *(uint8_t *)v24 & 0xc0;
            return sub_140465670(&g_14800e2f8);
        }
        v25 = v1;
        v26 = *(uint32_u *)&g_14800e2f8;
        v27 = v1 == v26;
        *(uint32_u *)&g_14800e2f8 = v27 ? v1 + 0x10000 : v26;
        if (v1 != v26) {
            v1 = v27 ? v25 : (uint64_t)v26;
            continue;
        }
        v28 = ((uint32_t)*(uint64_u *)&g_14800e308 >> 7) & 0xffffff;
        v29 = *(uint64_u *)&g_14800e308;
        v30 = v28;
        while (v30 != 0) {
            if (v29 < 4294967296) {
                pause();
                v29 = *(uint64_u *)&g_14800e308;
            } else {
                v31 = *(uint64_u *)&g_14800e308;
                v32 = v29 == v31;
                *(uint64_u *)&g_14800e308 = v32 ? v29 + -4294967296 : v31;
                v33 = v32 ? v29 : v31;
                if (v29 == v33) goto L_b16;
                v29 = v33;
            }
            v30 = v30 - 1;
        }
        v34 = *(uint64_u *)&g_14800e308;
        do {
            *(uint64_u *)local_60 = v34;
            for (; v34 <= 4294967295; v34 = *(uint64_u *)local_60) {
                if ((uint8_t)sub_140006180(&g_14800e308, 1, local_60) != 0) goto L_b16;
            }
            v35 = *(uint64_u *)&g_14800e308;
            v36 = v34 == v35;
            *(uint64_u *)&g_14800e308 = v36 ? v34 + -4294967296 : v35;
            v34 = v36 ? v34 : v35;
        } while (*(uint64_u *)local_60 != (uint64_t)v34);
    L_b16:
        v1 = v25;
    }
}
