#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401e5630.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140006180.h"
#include "unsorted/140465670.h"
#include "unsorted/142f7c5c0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1455db8cc.h"

void sub_1401e5630(struct s_144fa4d10_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v8, v9, v10, v11, v13, v15, v16, v19, v21, v23;
    bool v3, v20, v25, v29;
    void *v5, *v14, *v17;
    struct s_1401e5630_33 *v6;
    uint64_t v7, v18;
    struct s_1401e5630_34 *v12;
    int64_t v22, v24, v26, v27, v28;
    uint64_t local_40;

    if (*(uint32_u *)a2 == 0) {
        return;
    }
    if (*(uint8_t *)&g_149aa29c0 == 0) {
        if ((uint8_t)sub_144fa4d10(a1) != 0) {
            return;
        }
    }
    v1 = *(uint32_u *)&g_147f00c60;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_147f00c60;
            v3 = v1 == v2;
            *(uint32_u *)&g_147f00c60 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_147f00c7c;
            if (v4 != 0) {
                v5 = *(ptr_u *)&g_147f00c80;
                v6 = *(ptr_u *)&g_14abbe2e8;
                v7 = 0;
                do {
                    v8 = *(uint32_u *)(v5 + (v7 << 3));
                    if (v8 == 0x1ffff) goto continue_1401e57c1;
                    v9 = v8 & 0x1ffff;
                    v10 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v9 << 2));
                    if ((~v10 & v6->f0x30_32) == 0 && (v10 & 0x7fe0000) == (v8 & 0xfffe0000) && v9 * v6->f0x8_32 + v6->f0x0_64 == (uint64_t)a1) {
                        sub_140465670(&g_147f00c60); return;
                    }
                continue_1401e57c1:
                    v7 = v7 + 1;
                } while (v4 != v7);
            }
            sub_142f7c5c0();
            v11 = *(uint32_u *)&g_147f00c7c;
            if (v11 >= *(uint32_u *)&g_147f00c78) {
                sub_140465670(&g_147f00c60); return;
            }
            v12 = *(ptr_u *)&g_14abbe2e8;
            v13 = *(uint32_u *)a2;
            v14 = *(ptr_u *)&g_147f00c80;
            v15 = (uint32_t)(((uint64_t)a1 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
            v16 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000;
            *(uint32_u *)&g_147f00c7c = v11 + 1;
            if (v14 != NULL) {
                *(uint32_u *)(v14 + ((uint64_t)v11 << 3)) = 0x1ffff;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
            v17 = v14 + ((uint64_t)v11 << 3);
            *(uint32_u *)v17 = v16 | v15;
            *(uint32_u *)(v17 + 4) = v13;
            sub_140465670(&g_147f00c60); return;
        }
        v18 = v1;
        v19 = *(uint32_u *)&g_147f00c60;
        v20 = v1 == v19;
        *(uint32_u *)&g_147f00c60 = v20 ? v1 + 0x10000 : v19;
        if (v1 != v19) {
            v1 = v20 ? v18 : (uint64_t)v19;
            continue;
        }
        v21 = ((uint32_t)*(uint64_u *)&g_147f00c70 >> 7) & 0xffffff;
        v22 = *(uint64_u *)&g_147f00c70;
        v23 = v21;
        while (v23 != 0) {
            if (v22 < 4294967296) {
                pause();
                v22 = *(uint64_u *)&g_147f00c70;
            } else {
                v24 = *(uint64_u *)&g_147f00c70;
                v25 = v22 == v24;
                *(uint64_u *)&g_147f00c70 = v25 ? v22 + -4294967296 : v24;
                v26 = v25 ? v22 : v24;
                if (v22 == v26) goto L_b21;
                v22 = v26;
            }
            v23 = v23 - 1;
        }
        v27 = *(uint64_u *)&g_147f00c70;
        do {
            local_40 = v27;
            for (; v27 <= 4294967295; v27 = local_40) {
                if ((uint8_t)sub_140006180(&g_147f00c70, 1, &local_40) != 0) goto L_b21;
            }
            v28 = *(uint64_u *)&g_147f00c70;
            v29 = v27 == v28;
            *(uint64_u *)&g_147f00c70 = v29 ? v27 + -4294967296 : v28;
            v27 = v29 ? v27 : v28;
        } while (local_40 != (uint64_t)v27);
    L_b21:
        v1 = v18;
    }
}
