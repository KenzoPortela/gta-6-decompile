#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140438da0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140052c00.h"
#include "unsorted/1400668b0.h"
#include "unsorted/1404181e0.h"
#include "unsorted/140438bd0.h"
#include "unsorted/1452d8be0.h"

void sub_140438da0(uint32_t a1, struct s_140438da0_1 *a2, struct s_140438da0_2 *a3, uint32_t a4)
{
    struct s_140438da0_32 *v1;
    struct s_140438da0_33 *v2;
    uint64_t v3, v4, v5, v7, v10, v11, v13, v16, v23, v24, v28, v30;
    uint32_t v6, v8, v14, v18, v19, v22, v25, v26;
    bool v9;
    void *v12, *v15, *v17, *v27, *v29;
    struct s_140438da0_34 *v20, *v21;

    if (a4 == 0) {
        return;
    }
    v1 = (struct s_140438da0_32 *)sub_1404181e0(a4);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140438da0_33 *)sub_1452d8be0(v1->f0x34_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (uint64_t)*(uint32_u *)&g_148570348 * 0x44c10;
    v4 = v3 + (uint64_t)g_148570350;
    v5 = v3 + (uint64_t)g_148570354;
    v6 = *(uint32_u *)v4;
    v7 = *(uint32_u *)v5;
    for (;;) {
        if ((uint32_t)v7 == v6) {
            return;
        }
        v8 = *(uint32_u *)v5;
        v9 = (uint32_t)v7 == v8;
        *(uint32_u *)v5 = v9 ? (uint32_t)(v7 + 1) : v8;
        v10 = v9 ? v7 : (uint64_t)v8;
        if ((uint32_t)v7 != v8) {
            v7 = v10;
        } else {
            break;
        }
    }
    v11 = v3 + (uint64_t)g_148570358;
    v12 = *(ptr_u *)v11;
    v13 = (int32_t)v10;
    if (v12 == NULL) {
        v14 = v6;
    } else {
        v15 = v12 + v13 * 1100;
        *(uint64_u *)v15 = 0x200001ffff;
        *(uint32_u *)(v15 + 8) = 0;
        *(uint64_u *)(v15 + 1036) = 4;
        *(uint32_u *)(v15 + 1092) = 0;
        v14 = *(uint32_u *)v4;
    }
    if ((uint32_t)v10 == v14) {
        return;
    }
    v16 = *(uint64_u *)v11 + v13 * 1100;
    *(uint32_u *)(v16 + 4) = 32;
    *(uint64_u *)(v16 + 1036) = 4;
    v17 = (void *)(v16 + 1092);
    *(uint64_u *)v17 = 0;
    *(uint32_u *)v16 = a1;
    v18 = a2->f0x400_32;
    v19 = v18 < 32 ? v18 : 32;
    if (v18 == 0) {
        *(uint32_u *)(v16 + 8) = v19;
    } else {
        v20 = (struct s_140438da0_34 *)(v16 + 12);
        v21 = v20;
        do {
            v21->f0x0_64 = 0;
            v21->f0x8_32 = 0;
            v21 = (void *)v21 + 32;
        } while ((uint64_t)v21 != v16 + ((uint64_t)v19 << 5) + 12);
        *(uint32_u *)(v16 + 8) = v19;
        v22 = v18;
        v23 = 0;
        do {
            v24 = v23 + 1;
            *(v256_u *)v20 = *(v256_u *)((void *)a2 + ((((uint32_t)(v22 < 33 ? 32 : (uint64_t)v22) + (uint32_t)v23) & 0x1f) << 5));
            v25 = a2->f0x400_32;
            v22 = v25;
            v23 = v24;
            v20 = (void *)v20 + 32;
        } while (v23 < (v22 < 32 ? v22 : 32));
    }
    v26 = a3->f0x8_32;
    *(uint32_u *)(v16 + 1040) = v26;
    if (v26 != 0) {
        v27 = (void *)a3->f0x0_64;
        v28 = 0;
        do {
            v29 = v27 + v28;
            v30 = v16 + 1052 + v28;
            *(uint64_u *)(v30 - 8) = *(uint64_u *)v29;
            *(uint32_u *)v30 = *(uint32_u *)(v29 + 8);
            v28 = v28 + 12;
        } while (((uint64_t)v26 << 2) + ((uint64_t)v26 << 3) != v28);
    }
    *(uint32_u *)v17 = a4;
    *(uint32_u *)(v16 + 1096) = v2->f0x30_32;
    return;
}
