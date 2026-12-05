#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b5bb50.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c60.h"

void sub_140b5bb50(void)
{
    sub_140b5bb60(); return;
}

void sub_140b5bb60(void)
{
    struct s_140b5bb60_32 *v1;
    uint64_t v2, v13, v16;
    uint32_t v3, v4, v5, v15;
    int64_t v6, v7;
    float v8, v9, v11, v12, v17, v18;
    struct s_140b5bb60_33 *v10;
    struct s_140b5bb60_34 *v14;

    v1 = *(ptr_u *)&g_149811ab8;
    v2 = v1->f0x18_64;
    v3 = v1->f0x20_64;
    v4 = *(uint32_u *)&g_149833b84;
    v5 = *(uint32_u *)&g_14980fab4;
    if (v5 == 0) {
        return;
    }
    v6 = 8192 - v4;
    v7 = (uint32_t)v2 - v3;
    if ((int64_t)v2 < 0) {
        v8 = (float)(int64_t)(((uint32_t)v2 & 1) | (v2 >> 1));
        v9 = v8 + v8;
    } else {
        v9 = (float)(int64_t)v2;
    }
    v10 = *(ptr_u *)&g_149811ab8;
    v11 = (float)v7 / v9;
    v12 = (float)v6 * 0.00012207031f;
    v13 = 0;
    do {
        if (!(v11 > 0.8f) && !(v12 > 0.8f)) {
            return;
        }
        v14 = *(ptr_u *)(g_14980fab8 + (v13 << 3));
        v15 = v14->f0x8c_32;
        if (((uint8_t)v15 & 0xa) != 0 || (v14->f0x88_32 != 0 && (v14->f0x19d_8 & 0x10) != 0)) goto continue_b9;
        v14->f0x8c_32 = v15 | 1;
        v16 = v10->f0x18_64;
        if ((int64_t)v16 < 0) {
            v17 = (float)(int64_t)(((uint32_t)v16 & 1) | (v16 >> 1));
            v18 = v17 + v17;
        } else {
            v18 = (float)(int64_t)v16;
        }
        v7 = (uint32_t)v7 - 1;
        v6 = (uint32_t)v6 - v14->f0x2b8_32;
        v11 = (float)v7 / v18;
        v12 = (float)v6 * 0.00012207031f;
    continue_b9:
        v13 = v13 + 1;
    } while (v5 != v13);
    return;
}
