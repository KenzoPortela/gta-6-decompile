#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c31d00.h"
#include "unsorted/140006180.h"
#include "unsorted/140323580.h"

void sub_140c31d00(void)
{
    sub_140c31d10(); return;
}

int32_t sub_140c31d10(void)
{
    uint32_t v1, v2, v4, v6, v7, v8, v14, v16, v18, v20;
    bool v3, v13, v17, v22, v26;
    void *v5;
    uint64_t v9, v10, v11, v12, v15;
    int64_t v19, v21, v23, v24, v25;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_1471292c0;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_1471292c0;
            v3 = v1 == v2;
            *(uint32_u *)&g_1471292c0 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1471292e8;
            v5 = *(ptr_u *)&g_1471292f0;
            v6 = v4 << 4;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v4 & 0xfffffff) * 272;
            v10 = (uint64_t)(v7 >> 4) * 272 + (uint8_t)(v7 << 4);
            if (v10 != v9) {
                v11 = v10 + 16;
                v12 = (uint64_t)&g_1471292c8;
                for (;;) {
                    v13 = *(uint32_u *)(*(uint64_u *)(v5 + v11 + 8) + 4) != 0;
                    v12 = (v12 & 0xffffffffffffff00) | (uint8_t)v13;
                    if (v13) {
                        sub_140323580(&g_1471292c0);
                        return v12;
                    }
                    if (v7 == v6) {
                        v14 = v6;
                        goto continue_b35;
                    }
                    v14 = v7 + 1;
                    for (;;) {
                        if (v14 >= v6) {
                            if (v14 == v6) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v14 >> 4) * 272 + (v14 & 0xf)))) goto continue_b35;
                        v14 = v14 + 1;
                    }
                    v14 = v6;
                continue_b35:
                    v11 = (uint64_t)(v14 >> 4) * 272 + (uint8_t)(v14 << 4) + 16;
                    if (v11 == v9 + 16) {
                        sub_140323580(&g_1471292c0);
                        return v12;
                    }
                    v7 = v14;
                }
            }
            v12 = 0;
            sub_140323580(&g_1471292c0);
            return v12;
        }
        v15 = v1;
        v16 = *(uint32_u *)&g_1471292c0;
        v17 = v1 == v16;
        *(uint32_u *)&g_1471292c0 = v17 ? v1 + 256 : v16;
        if (v1 != v16) {
            v1 = v17 ? v15 : (uint64_t)v16;
            continue;
        }
        v18 = ((uint32_t)*(uint64_u *)&g_1471292c8 >> 7) & 0xffffff;
        v19 = *(uint64_u *)&g_1471292c8;
        v20 = v18;
        while (v20 != 0) {
            if (v19 < 4294967296) {
                pause();
                v19 = *(uint64_u *)&g_1471292c8;
            } else {
                v21 = *(uint64_u *)&g_1471292c8;
                v22 = v19 == v21;
                *(uint64_u *)&g_1471292c8 = v22 ? v19 + -4294967296 : v21;
                v23 = v22 ? v19 : v21;
                if (v19 == v23) goto L_b17;
                v19 = v23;
            }
            v20 = v20 - 1;
        }
        v24 = *(uint64_u *)&g_1471292c8;
        do {
            local_30 = v24;
            for (; v24 <= 4294967295; v24 = local_30) {
                if ((uint8_t)sub_140006180(&g_1471292c8, 1, &local_30) != 0) goto L_b17;
            }
            v25 = *(uint64_u *)&g_1471292c8;
            v26 = v24 == v25;
            *(uint64_u *)&g_1471292c8 = v26 ? v24 + -4294967296 : v25;
            v24 = v26 ? v24 : v25;
        } while (local_30 != (uint64_t)v24);
    L_b17:
        v1 = v15;
    }
}
