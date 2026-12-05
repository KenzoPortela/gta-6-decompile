#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d55450.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/1400548c0.h"
#include "unsorted/1400bc5a0.h"
#include "unsorted/1403a85f0.h"
#include "unsorted/140432210.h"
#include "unsorted/140b71680.h"
#include "unsorted/145560970.h"

void sub_140d55450(uint8_t a1, uint64_t a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v13, v14, v15, v18, v21, v22, v23, v26, v28, v29;
    struct s_145560970_0 *v6;
    uint64_t v11, v12, v16, v19, v24, v25;
    void *v17, *v27;
    struct s_140d55450_32 *v20;
    uint8_t local_b0[28];
    uint8_t local_8c[4];
    uint8_t local_88[40];
    uint8_t local_60[32];

    v1 = *(uint32_u *)&g_14a4a0424;
    v2 = *(uint32_u *)(g_14652b668 + ((uint64_t)a1 << 2));
    v3 = (uint32_t)(v1 + (uint64_t)v2 - 1) / v2;
    *(uint128_t *)local_88 = 0;
    *(ptr_u *)local_b0 = a3;
    *(uint64_u *)&local_b0[8] = a2;
    *(uint32_u *)&local_b0[16] = v2;
    *(uint32_u *)&local_b0[20] = v1;
    *(uint32_u *)&local_b0[24] = 0;
    *(uint64_u *)&local_88[16] = 0x400000005;
    *(uint32_u *)&local_88[24] = 4;
    *(uint64_u *)&local_88[32] = 0;
    *(uint32_u *)&local_88[8] = 4;
    if (((a1 != 2) & (v1 < 21)) == 0) {
        *(uint32_u *)&local_88[16] = 16;
    }
    *(uint32_u *)a3 = 0;
    if (v3 < 2) {
        v4 = v2;
    } else {
        v5 = 1;
        do {
            v6 = *(ptr_u *)&g_14a210cb0;
            *(ptr_u *)local_60 = local_b0;
            *(ptr_u *)&local_60[8] = (void *)sub_140b71680;
            *(ptr_u *)&local_60[16] = (void *)sub_1403a85f0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_1400548c0(v6, local_8c, local_60, local_88);
            v7 = v5 + 1;
            v5 = v7;
        } while (v5 < (v3 < 6 ? v3 : 6));
        a3 = *(ptr_u *)local_b0;
        v4 = *(uint32_u *)&local_b0[16];
    }
    v8 = *(uint32_u *)a3;
    *(uint32_u *)a3 = v8 + v4;
    v9 = *(uint32_u *)&local_b0[20];
    if (v8 >= v9) {
        return;
    }
    v10 = v9;
    v11 = v8;
    do {
        v12 = *(uint32_u *)&local_b0[16];
        v13 = v10 + *(uint32_u *)&local_b0[24];
        v14 = v12 + v11;
        v15 = (v14 < v13 ? v14 : v13) - 1;
        if ((uint32_t)v11 > v15) goto continue_b18;
        v16 = *(uint64_u *)&local_b0[8];
        v17 = *(ptr_u *)&g_14a4a0428;
        do {
            v18 = *(uint32_u *)(v17 + ((uint64_t)(uint32_t)v11 << 2));
            v19 = (uint64_t)v18 & 0x1ffff;
            if (v19 == 0x1ffff) goto continue_b16;
            v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3));
            if (v20 == NULL) goto continue_b16;
            v21 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
            if (((v21 >> 17) & 0x3ff) != v18 >> 22) goto continue_b16;
            v22 = v20->f0x30_32;
            v23 = v21 & v22;
            if (v23 != v22) goto continue_b16;
            v24 = v20->f0x0_64;
            if (v24 != 0) {
                v25 = (uint32_t)v19 * v20->f0x8_32;
                ((fn_t)v16)(v24 + v25, v25, v20, v23);
                v17 = *(ptr_u *)&g_14a4a0428;
            }
        continue_b16:
            v26 = (uint32_t)v11 + 1;
            v11 = v26;
        } while (v26 <= v15);
        v12 = *(uint32_u *)&local_b0[16];
    continue_b18:
        v27 = *(ptr_u *)local_b0;
        v28 = *(uint32_u *)v27;
        *(uint32_u *)v27 = v28 + (uint32_t)v12;
        v29 = *(uint32_u *)&local_b0[20];
        v10 = v29;
        v11 = v28;
    } while (v28 < v10);
    return;
}
