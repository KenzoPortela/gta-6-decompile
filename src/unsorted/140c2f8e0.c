#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c2f8e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140151a80.h"
#include "unsorted/14094df90.h"
#include "unsorted/140a7e7e0.h"
#include "unsorted/140ecece0.h"
#include "unsorted/142363ba0.h"
#include "unsorted/143b1efa0.h"

void sub_140c2f8e0(struct s_140c2f8e0_0 *a1)
{
    struct s_140c2f900_0 *v1;

    v1 = (struct s_140c2f900_0 *)a1->f0x0_64;
    sub_140c2f900(v1, a1->f0x8_32, a1->f0xc_32); return;
}

void sub_140c2f900(struct s_140c2f900_0 *a1, uint32_t a2, int32_t a3)
{
    uint32_t v1, v6, v7, v8, v12, v13;
    struct s_140c2f900_32 *v2;
    struct s_140c2f900_33 *v3;
    int32_t v4;
    uint8_t v5;
    void *v9, *v10, *v11;
    uint8_t local_50[24];

    if (a3 >= 1) {
        v1 = a2;
        do {
            v2 = *(ptr_u *)(a1->f0x78_64 + ((uint64_t)v1 << 3));
            if ((v2->f0xb72_8 & 0x20) == 0) goto continue_b5;
            v3 = (struct s_140c2f900_33 *)sub_140c2fa50(v2, (void *)v2 + 2976);
            if (v3 == NULL) {
                v2->f0xb74_32 = v2->f0xb74_32 | 0x1ffff;
                *(uint16_u *)local_50 = v2->f0xa74_16;
                *(uint64_u *)&local_50[4] = 0xffffffff00000000;
                *(uint16_u *)&local_50[12] = 256;
                *(uint32_u *)&local_50[14] = 0;
                *(uint16_u *)&local_50[18] = 0;
                *(uint32_u *)&local_50[20] = 0x3fffff;
                sub_14094df90(local_50, v2);
                sub_140ecece0(*(uint64_u *)&g_14ab56e30 + 5440, local_50);
                sub_143b1fd70(a1, v2);
                v2->f0xb72_8 = v2->f0xb72_8 & 0xdf;
            } else {
                v2->f0xb74_32 = v3->f0x9c_32;
                v2->f0xb72_8 = v2->f0xb72_8 | 0x40;
                a1->f0xa0_32 = a1->f0xa0_32 + 1;
            }
        continue_b5:
            v4 = v1 + 1;
            v1 = v4;
        } while ((int32_t)v1 < (int32_t)(a3 + a2));
    }
    v5 = a1->f0xa8_8;
    a1->f0xa8_8 = v5 - 1;
    if (v5 != 1) {
        return;
    }
    v6 = a1->f0x74_32;
    if (v6 == 0) {
        return;
    }
    v7 = 0;
    v8 = v6;
    do {
        v9 = (void *)a1->f0x78_64;
        v10 = v9 + ((uint64_t)v7 << 3);
        if ((*(uint8_t *)(*(uint64_u *)v10 + 2930) & 0x20) == 0) {
            v11 = v10 + 8;
            memmove(v10, v11, v9 + ((uint64_t)v8 << 3) - (uint64_t)v11);
            v12 = a1->f0x74_32 - 1;
            a1->f0x74_32 = v12;
            v7 = v7 - 1;
            v8 = v12;
        }
        v13 = v7 + 1;
        v7 = v13;
    } while (v7 < v8);
    return;
}

struct s_140a7e7e0_1 *sub_140c2fa50(void *a1, void *a2)
{
    void *v1;
    struct s_140a7e7e0_1 *v2;

    v1 = a1 + 1072;
    v2 = (struct s_140a7e7e0_1 *)sub_142363cb0(v1);
    if (v2 != NULL) {
        sub_140a7e7e0(*(uint64_u *)&g_1499aad30, v2, v1, *(uint32_u *)a2);
        *(uint32_u *)a2 = 0xffffffff;
    }
    return v2;
}
