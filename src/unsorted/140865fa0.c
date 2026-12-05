#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140865fa0.h"
#include "unsorted/140007980.h"
#include "unsorted/14012c410.h"
#include "unsorted/140188d30.h"
#include "unsorted/140655950.h"
#include "unsorted/140655960.h"
#include "unsorted/1408661b0.h"
#include "unsorted/140866260.h"
#include "unsorted/1456dcb70.h"

void sub_140865fa0(struct s_140865fa0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v6, v8, v14, v15, v16;
    struct s_140865fa0_32 *v3;
    struct s_140865fa0_33 *v4;
    uint32_t v5, v7, v11, v12, v13, v18;
    struct s_1408661b0_0 *v9;
    struct s_140865fa0_34 *v10;
    bool v17;
    void *v19;
    uint64_t local_78;
    uint8_t local_70[41];

    v1 = a2;
    v2 = v1 << 3;
    v3 = *(ptr_u *)(a1->f0x10_64 + v2);
    v4 = (struct s_140865fa0_33 *)v3->f0x88_64;
    for (;;) {
        if (v4 == NULL) break;
        if (v4->f0x3c_32 == 0) goto continue_b4;
        v5 = v3->f0xa4_32;
        if (v5 == 0) goto continue_b4;
        local_78 = v3->f0xa8_64;
        v6 = 0;
        for (;;) {
            v7 = v4->f0x38_32;
            v8 = sub_140655950(v7);
            *(uint32_u *)local_70 = *(uint32_u *)(local_78 + v6);
            *(ptr_u *)&local_70[8] = v3;
            *(uint32_u *)&local_70[16] = v7;
            *(uint64_u *)&local_70[24] = v8;
            *(ptr_u *)&local_70[32] = v4;
            *(uint8_t *)&local_70[40] = 1;
            VCALL(a1, 6)(a1, local_70);
            v6 = v6 + 8;
            if ((uint64_t)v5 << 3 == v6) break;
        }
    continue_b4:
        v4 = (struct s_140865fa0_33 *)v4->f0x48_64;
    }
    v9 = (struct s_1408661b0_0 *)a1->f0x28_64;
    if (v9 != NULL) {
        sub_140866180(v3, v9);
    }
    if (v3->f0x80_64 != 0 || v3->f0x78_64 != 0 || a1->f0x80_64 == (uint64_t)v3) {
        sub_1456dcb70((void *)a1 + 128, v3);
    }
    sub_1408666b0(v3);
    v10 = *(ptr_u *)&g_147bd2708;
    v11 = ((uint64_t)v3 - v10->f0x0_64) / v10->f0x8_32;
    v12 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
    v13 = v12 < 0xfffe0000 ? v12 + 0x20000 : (v11 & 0x1ffff) | 0x20000;
    v14 = v10->f0x20_64;
    v10->f0x10_32 = v10->f0x10_32 - 1;
    v15 = v13 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v10->f0x28_64 + (v15 << 2)) = ((uint32_t)v14 & 0x1ffff) | (v13 & 0xfffe0000);
        v16 = v10->f0x20_64;
        v17 = v14 == v16;
        v10->f0x20_64 = v17 ? ((v14 & 0xffffffff00000000) | v15) + 0x100000000 : v16;
        if (v14 != v16) {
            v14 = v17 ? v14 : v16;
        } else {
            break;
        }
    }
    if (v10->f0x18_64 != 0) {
        sub_140189080(v10, v3);
    }
    v18 = a1->f0xc_32 - 1;
    if (v18 != a2) {
        v19 = (void *)a1->f0x10_64;
        *(uint64_u *)(v19 + v2) = *(uint64_u *)(v19 + ((uint64_t)v18 << 3));
        v1 = a1->f0xc_32 - 1;
    }
    a1->f0xc_32 = v1;
    return;
}

uint64_t sub_140866180(struct s_140866180_0 *a1, struct s_1408661b0_0 *a2)
{
    struct s_1408661b0_1 *v1;

    v1 = (struct s_1408661b0_1 *)a1->f0x18_64;
    if (v1 != NULL) {
        a2 = (struct s_1408661b0_0 *)sub_1408661b0(a2, v1);
        a1->f0x18_64 = 0;
    }
    return (uint64_t)a2;
}
