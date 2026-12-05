#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140dc0b50.h"
#include "unsorted/140006180.h"
#include "unsorted/140006c10.h"
#include "unsorted/140019db0.h"
#include "unsorted/140137420.h"
#include "unsorted/140465670.h"
#include "unsorted/140633ab0.h"
#include "unsorted/144f50d60.h"

void sub_140dc0b50(void)
{
    sub_140dc0b60(); return;
}

void sub_140dc0b60(void)
{
    uint32_t v1, v3, v13, v15, v20, v22, v24;
    uint64_t v2, v8, v12, v17, v18, v19;
    bool v4, v21, v26, v30;
    uint16_t v5, v9;
    struct s_140dc0b60_32 *v6;
    void *v7, *v10, *v11, *v16;
    int32_t v14;
    int64_t v23, v25, v27, v28, v29;
    uint8_t local_50[16];

    v1 = *(uint32_u *)&g_1476666d8;
    for (;;) {
        v2 = v1;
        if ((v1 & 0x10000ff) == 0) {
            v3 = *(uint32_u *)&g_1476666d8;
            v4 = v1 == v3;
            *(uint32_u *)&g_1476666d8 = v4 ? v1 | 0x1000000 : v3;
            if (v1 != v3) {
                v1 = v4 ? v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(uint16_u *)&g_147665d88;
            if (v5 == 0) {
                sub_140465670(&g_1476666d8); return;
            }
            v6 = (struct s_140dc0b60_32 *)sub_144f50d60();
            v7 = *(ptr_u *)&g_147665d80;
            *(uint64_u *)&local_50[8] = *(uint64_u *)(g_1497dfe58 + (int64_t)*(int32_u *)&g_14a210d10 * 1352 + (uint64_t)v6->f0xc_32 * 24 + 528);
            v8 = 0;
            v9 = v5;
            do {
                v10 = v7 + v8 * 656;
                v11 = v10 + 60;
                if (*(uint32_u *)v11 != 0) goto continue_b32;
                v12 = *(uint64_u *)(v10 + (uint64_t)*(uint32_u *)(v10 + 56) * 24);
                if ((((v12 & 0xffffffff00000000) == 0xdeadbeef00000000) | ((uint32_t)v12 == 0xdeadbeef)) != 0) goto continue_b32;
                v13 = *(uint32_u *)(v10 + 200);
                if (v13 == 0) {
                    v14 = 0;
                } else {
                    v15 = *(uint32_u *)(*(uint64_u *)&local_50[8] + 1188);
                    if (v15 == 0) {
                        v14 = 0;
                    } else {
                        v16 = *(ptr_u *)(*(uint64_u *)&local_50[8] + 1192);
                        v17 = 0;
                        v14 = 0;
                        do {
                            v18 = *(uint64_u *)(v10 + 72 + (v17 << 3));
                            v19 = 0;
                            for (;;) {
                                if (*(uint64_u *)(v16 + v19) == v18) {
                                    v14 = v14 + 1;
                                    break;
                                }
                                v19 = v19 + 32;
                                if ((uint64_t)v15 << 5 == v19) break;
                            }
                            v17 = v17 + 1;
                        } while (v17 != v13);
                    }
                }
                if (v14 > *(int32_u *)(v10 + 336)) {
                    *(uint32_u *)v11 = 1;
                    *(uint64_u *)(v10 + 64) = v12;
                    v9 = *(uint16_u *)&g_147665d88;
                    v7 = *(ptr_u *)&g_147665d80;
                }
            continue_b32:
                v8 = v8 + 1;
            } while (v8 < v9);
            sub_140465670(&g_1476666d8); return;
        }
        v20 = *(uint32_u *)&g_1476666d8;
        v21 = v1 == v20;
        *(uint32_u *)&g_1476666d8 = v21 ? v1 + 0x10000 : v20;
        if (v1 != v20) {
            v1 = v21 ? v2 : (uint64_t)v20;
            continue;
        }
        v22 = ((uint32_t)*(uint64_u *)&g_1476666e8 >> 7) & 0xffffff;
        v23 = *(uint64_u *)&g_1476666e8;
        v24 = v22;
        while (v24 != 0) {
            if (v23 < 4294967296) {
                pause();
                v23 = *(uint64_u *)&g_1476666e8;
            } else {
                v25 = *(uint64_u *)&g_1476666e8;
                v26 = v23 == v25;
                *(uint64_u *)&g_1476666e8 = v26 ? v23 + -4294967296 : v25;
                v27 = v26 ? v23 : v25;
                if (v23 == v27) goto L_b16;
                v23 = v27;
            }
            v24 = v24 - 1;
        }
        v28 = *(uint64_u *)&g_1476666e8;
        do {
            *(uint64_u *)local_50 = v28;
            for (; v28 <= 4294967295; v28 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(&g_1476666e8, 1, local_50) != 0) goto L_b16;
            }
            v29 = *(uint64_u *)&g_1476666e8;
            v30 = v28 == v29;
            *(uint64_u *)&g_1476666e8 = v30 ? v28 + -4294967296 : v29;
            v28 = v30 ? v28 : v29;
        } while (*(uint64_u *)local_50 != (uint64_t)v28);
    L_b16:
        v1 = v2;
    }
}
