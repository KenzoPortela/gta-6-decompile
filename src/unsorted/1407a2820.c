#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407a2820.h"
#include "unsorted/14011cb40.h"
#include "unsorted/1405b67e0.h"
#include "unsorted/143285830.h"
#include "unsorted/1453cc7d0.h"
#include "unsorted/1453cd440.h"

void sub_1407a2820(void)
{
    sub_1407a2840();
    sub_1453cc7d0(); return;
}

void sub_1407a2840(void)
{
    uint32_t v1, v3, v4, v5, v17, v24;
    void *v2, *v10, *v11, *v12, *v15, *v19, *v21;
    uint64_t v6, v7, v8, v9, v14, v18;
    uint8_t v13, v16, v20, v22, v23, v25, v26;
    uint64_t local_88;
    uint32_t local_80;
    uint8_t local_78[28];
    uint8_t local_58[24];

    v1 = *(uint32_u *)&g_1487ba1b8;
    v2 = *(ptr_u *)&g_1487ba1c0;
    v3 = v1 << 4;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 784 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 784;
    v7 = (uint64_t)(v4 >> 4) * 784;
    v8 = v7 + (v4 & 0xf) * 48;
    if (v8 == v6) {
        return;
    }
    v9 = v8 + 16;
    for (;;) {
        v10 = v2 + v9;
        v11 = v10 + 8;
        v12 = v10 + 40;
        v13 = *(uint8_t *)v12;
        if (v13 == 0) {
            v14 = sub_1405b67e0(*(uint32_u *)v11);
            if (v14 == 0) {
                v9 = __clobbered_rcx;
            } else {
                *(uint8_t *)v12 = 1;
                v15 = v10 + 16;
                v16 = *(uint8_t *)(v10 + 20);
                *(uint32_u *)&local_78[24] = *(uint32_u *)v15;
                *(uint64_u *)&local_78[16] = *(uint64_u *)v11;
                local_80 = *(uint32_u *)v15;
                local_88 = *(uint64_u *)v11;
                sub_143287a00(local_58, &local_78[20]);
                v17 = *(uint32_u *)&local_58[12];
                v18 = v17 & 0xf;
                v9 = (uint64_t)(v17 >> 4) * 336 + *(uint64_u *)local_58;
                v19 = (void *)(v9 + v18 * 20);
                *(uint32_u *)(v19 + 28) = local_80;
                *(uint64_u *)(v19 + 20) = local_88;
                *(uint8_t *)(v19 + 32) = v16;
                v14 = v18 * 5;
            }
            v20 = *(uint8_t *)v12;
        } else {
            v20 = v13;
        }
        if (v20 == 3) {
            v21 = v10 + 41;
            v22 = *(uint8_t *)v21;
            *(uint8_t *)v21 = v22 - 1;
            if (v22 == 1) {
                v23 = 4;
                *(uint8_t *)v12 = v23;
            }
        } else if (v20 == 2) {
            v24 = *(uint32_u *)(v10 + 12);
            if ((uint8_t)sub_143287a60(v24) == 0) {
                v25 = 3;
                *(uint8_t *)v12 = v25;
            }
        } else if (v20 == 1) {
            *(uint64_u *)local_78 = *(uint64_u *)v11;
            *(uint32_u *)&local_78[8] = *(uint32_u *)(v10 + 16);
            sub_1453cd440(&g_1487b3358, local_58, local_78);
            if (*(uint32_u *)&local_58[20] == *(uint8_t *)(v10 + 20)) {
                v26 = 2;
                *(uint8_t *)v12 = v26;
            }
        }
        if (v4 != v3) {
            v7 = v4 + 1;
            for (;;) {
                if ((uint32_t)v7 >= v3) {
                    if ((uint32_t)v7 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)((uint32_t)v7 >> 4) * 784 + ((uint32_t)v7 & 0xf)))) goto L_b22;
                v7 = (uint32_t)v7 + 1;
            }
            v7 = v3;
        } else {
            v7 = v3;
        }
    L_b22:
        v9 = (uint64_t)((uint32_t)v7 >> 4) * 784 + ((uint32_t)v7 & 0xf) * 48 + 16;
        if (v9 == v6 + 16) break;
        v4 = v7;
    }
    return;
}
