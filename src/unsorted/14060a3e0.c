#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14060a3e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140070be0.h"
#include "unsorted/140070c80.h"
#include "unsorted/140397460.h"
#include "unsorted/140b6ab70.h"
#include "unsorted/144e40400.h"

void sub_14060a3e0(void)
{
    sub_14060a3f0(); return;
}

void sub_14060a3f0(void)
{
    uint64_t v1, v7, v10, v12, v17, v20, v24, v27;
    int32_t v2, v28;
    uint32_t v3, v6, v8, v11, v14, v15, v16, v18, v23, v25;
    struct s_14060a3f0_34 *v4;
    struct s_14060a3f0_35 *v5;
    bool v9, v19, v26;
    struct s_14060a3f0_36 *v13;
    uint8_t v21, v22;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2145;
    *(uint8_t *)v1 = 1;
    v2 = *(uint32_u *)&g_147bbcc9c;
    *(uint32_u *)&g_147bbcc9c = v2 + 1;
    if (v2 >= *(int32_u *)&g_147bbcca4) {
        *(uint8_t *)v1 = 0;
        return;
    }
    v3 = v2;
    do {
        v4 = *(ptr_u *)(*(uint64_u *)&g_147bbcca8 + ((uint64_t)v3 << 3));
        v5 = (struct s_14060a3f0_35 *)sub_144e40400(v4->f0x18_32);
        if (v5 == NULL) {
            v6 = *(uint32_u *)&g_147bbccb0;
            v7 = *(uint32_u *)&g_147bbccb4;
            for (;;) {
                if ((uint32_t)v7 == v6) break;
                v8 = *(uint32_u *)&g_147bbccb4;
                v9 = (uint32_t)v7 == v8;
                *(uint32_u *)&g_147bbccb4 = v9 ? (uint32_t)(v7 + 1) : v8;
                v10 = v9 ? v7 : (uint64_t)v8;
                if ((uint32_t)v7 == v8) {
                    *(ptr_u *)(*(uint64_u *)&g_147bbccb8 + ((uint64_t)(uint32_t)v10 << 3)) = v4;
                    break;
                }
                v7 = v10;
            }
        } else {
            v11 = v4->f0x0_32;
            v12 = (uint64_t)v11 & 0x1ffff;
            if (v12 == 0x1ffff) {
            } else {
                v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
                if (v13 != NULL) {
                    v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                    if (((v14 >> 17) & 0x3ff) == v11 >> 22) {
                        v15 = v13->f0x30_32;
                        if ((v14 & v15) == v15 && v13->f0x0_64 != 0) goto L_b8;
                    }
                }
                v16 = *(uint32_u *)&g_147bbccb0;
                v17 = *(uint32_u *)&g_147bbccb4;
                for (;;) {
                    if ((uint32_t)v17 == v16) goto continue_b30;
                    v18 = *(uint32_u *)&g_147bbccb4;
                    v19 = (uint32_t)v17 == v18;
                    *(uint32_u *)&g_147bbccb4 = v19 ? (uint32_t)(v17 + 1) : v18;
                    v20 = v19 ? v17 : (uint64_t)v18;
                    if ((uint32_t)v17 == v18) {
                        *(ptr_u *)(*(uint64_u *)&g_147bbccb8 + ((uint64_t)(uint32_t)v20 << 3)) = v4;
                        goto continue_b30;
                    }
                    v17 = v20;
                }
            }
        L_b8:
            v21 = v5->f0x2c3_8;
            if (v4->f0x1c_8 == 0) {
                if (v21 != 1) {
                    v22 = v21;
                } else {
                    sub_140070c80(v5);
                    if (v4->f0x1e_8 == 1) {
                        sub_140397460(v5);
                    }
                    v22 = v5->f0x2c3_8;
                }
                if (v22 != 3) goto continue_b30;
                v23 = *(uint32_u *)&g_147bbccb0;
                v24 = *(uint32_u *)&g_147bbccb4;
                for (;;) {
                    if ((uint32_t)v24 == v23) break;
                    v25 = *(uint32_u *)&g_147bbccb4;
                    v26 = (uint32_t)v24 == v25;
                    *(uint32_u *)&g_147bbccb4 = v26 ? (uint32_t)(v24 + 1) : v25;
                    v27 = v26 ? v24 : (uint64_t)v25;
                    if ((uint32_t)v24 == v25) {
                        *(ptr_u *)(*(uint64_u *)&g_147bbccb8 + ((uint64_t)(uint32_t)v27 << 3)) = v4;
                        break;
                    }
                    v24 = v27;
                }
            } else {
                if (v21 == 2 && v4->f0x1d_8 == 0) {
                    sub_140b6c9d0(v5);
                }
                v4->f0x1c_8 = 0;
            }
        }
    continue_b30:
        v28 = *(uint32_u *)&g_147bbcc9c;
        *(uint32_u *)&g_147bbcc9c = v28 + 1;
        v3 = v28;
    } while ((int32_t)v3 < *(int32_u *)&g_147bbcca4);
    *(uint8_t *)v1 = 0;
    return;
}
