#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d2e830.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14000a040.h"
#include "unsorted/1400548c0.h"
#include "unsorted/1400bc5a0.h"
#include "unsorted/140159420.h"
#include "unsorted/142004070.h"
#include "unsorted/1431c9a80.h"
#include "unsorted/1431cb9c0.h"
#include "unsorted/144ee6e90.h"
#include "unsorted/1451a42e0.h"
#include "unsorted/145560970.h"

void sub_140d2e830(void)
{
    sub_140d2e840(); return;
}

void sub_140d2e840(void)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22;
    struct s_140d2e840_33 *v7;
    uint64_t v9;
    void *v10;
    struct s_145560970_0 *v14;
    uint8_t local_d4[4];
    uint8_t local_d0[28];
    uint8_t local_b0[32];
    uint8_t local_90[40];

    if ((uint8_t)sub_1451a42e0() == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14abbef4c;
    *(uint32_u *)&g_14800a388 = *(uint32_u *)&g_14abbef40;
    sub_144ee7210();
    v2 = *(uint32_u *)(*(uint64_u *)&g_14800a290 + 16);
    if (v2 == 0) {
        return;
    }
    v3 = (v2 >> 4) + 1 - ((v2 & 0xf) == 0);
    v4 = v3 < 8 ? v3 : 8;
    v5 = v2 / v4;
    v6 = v2 % v4;
    *(uint32_u *)&g_14800a318 = *(uint32_u *)&g_14800a318 + v4;
    sub_142004070();
    v7 = *(ptr_u *)&g_14800a290;
    v8 = v7->f0xc_32;
    if (v8 == 0) {
        v9 = 0;
    } else {
        v10 = (void *)v7->f0x28_64;
        v11 = v7->f0x30_32;
        v9 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v10 + ((uint64_t)((uint32_t)v9 & 0xffffff) << 2)) & v11) == 0) break;
            v12 = (uint32_t)v9 + 1;
            if (v8 == v12) {
                v9 = v8;
                break;
            }
            v9 = v12;
        }
    }
    v13 = 0;
    do {
        v14 = *(ptr_u *)&g_14a210cb0;
        *(ptr_u *)local_d0 = v7;
        *(uint32_u *)&local_d0[8] = v9;
        *(ptr_u *)local_b0 = local_d0;
        *(ptr_u *)&local_b0[8] = (void *)sub_1431cb990;
        v15 = (v13 == v4 - 1 ? v6 : 0) + v5;
        *(ptr_u *)&local_b0[16] = (void *)sub_1431cb9c0;
        *(ptr_u *)&local_b0[24] = (void *)sub_140004380;
        *(uint32_u *)&local_d0[16] = v15;
        *(uint32_u *)&local_d0[20] = v1;
        *(uint32_u *)&local_d0[24] = v13;
        *(uint64_u *)local_90 = 0;
        *(uint32_u *)&local_90[24] = 4;
        *(uint64_u *)&local_90[32] = 0;
        *(uint64_u *)&local_90[8] = 4;
        *(uint64_u *)&local_90[16] = 0x400000005;
        sub_1400548c0(v14, local_d4, local_b0, local_90);
        if (v15 == 0) goto continue_b16;
        v16 = v7->f0xc_32;
        v17 = 0;
        do {
            v18 = v9 + 1;
            v19 = v16 > v18 ? v16 : v18;
            for (;;) {
                if (v19 - 1 == (uint32_t)v9) {
                    v9 = v19;
                    break;
                }
                v20 = (uint32_t)v9 + 1;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)(v20 & 0xffffff) << 2)) & v7->f0x30_32) == 0) {
                    v9 = v20;
                    break;
                }
                v9 = v20;
            }
            v21 = v17 + 1;
            v17 = v21;
        } while (v17 < v15);
    continue_b16:
        v22 = v13 + 1;
        v13 = v22;
    } while (v13 != v4 + (v4 == 0));
    return;
}
