#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410a48c0.h"
#include "unsorted/140004380.h"
#include "unsorted/1400548c0.h"
#include "unsorted/1400bc5a0.h"
#include "unsorted/140571bc0.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140c2f8e0.h"
#include "unsorted/145560970.h"

void sub_1410a48c0(void)
{
    sub_1410a48d0(*(uint64_u *)&g_14a922f10); return;
}

void sub_1410a48d0(struct s_1410a48d0_0 *a1)
{
    int32_t v1, v2, v3, v4, v6, v9;
    int8_t v5;
    uint32_t v7, v8, v11;
    struct s_145560970_0 *v10;
    uint8_t local_a0[16];
    uint8_t local_8c[4];
    uint8_t local_88[32];
    uint8_t local_68[40];

    v1 = a1->f0x74_32;
    v2 = a1->f0x8c_32;
    v3 = v1 / (int32_t)a1->f0x88_32;
    v4 = v3 < v2 ? v3 : v2;
    v5 = v4 > 1 ? v4 : 1;
    a1->f0xa8_8 = a1->f0xa8_8 + v5;
    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&local_68[16] = 0x400000005;
    *(uint32_u *)&local_68[24] = 4;
    *(uint64_u *)&local_68[32] = 0;
    *(uint32_u *)&local_68[8] = 4;
    if (v5 >= 2) {
        v6 = v1;
        v7 = 0;
        v8 = (int32_t)v5 - 1;
        for (;;) {
            v9 = v6 / v5;
            v10 = *(ptr_u *)&g_14a210cb0;
            *(ptr_u *)local_a0 = a1;
            *(uint32_u *)&local_a0[8] = v7;
            *(ptr_u *)local_88 = local_a0;
            *(ptr_u *)&local_88[8] = (void *)sub_140c2f8e0;
            *(uint32_u *)&local_a0[12] = v9 - v7;
            *(ptr_u *)&local_88[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_88[24] = (void *)sub_140004380;
            sub_1400548c0(v10, local_8c, local_88, local_68);
            if (v8 == 1) {
                v11 = v9;
                sub_140c2f900(a1, v11, v1 - v11);
                return;
            }
            v6 = v6 + v1;
            v7 = v9;
            v8 = v8 - 1;
        }
    }
    v11 = 0;
    sub_140c2f900(a1, v11, v1 - v11);
    return;
}
