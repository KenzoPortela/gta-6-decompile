#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406e1420.h"
#include "unsorted/14006e6b0.h"
#include "unsorted/1404caea0.h"

void sub_1406e1420(int16_t a1)
{
    uint64_t v1, v2, v4, v9, v15, v16, v19, v24, v30, v31;
    uint32_t v3, v6, v7, v8, v10, v11, v12, v13, v17, v21, v22, v23, v25, v26, v27, v28, v32;
    struct s_1406e1420_32 *v5, *v20;
    bool v14, v29;
    int16_t v18;

    if (__builtin_expect(!!(a1 < 0), 1)) {
        return;
    }
    v1 = (uint16_t)a1;
    v2 = *(uint64_u *)&g_149e384c0 + (v1 << 2);
    v3 = *(uint32_u *)v2;
    *(uint32_u *)v2 = v3 - 1;
    if (v3 != 1) {
        return;
    }
    v4 = (uint32_t)(v1 * 9) << 4;
    v5 = *(ptr_u *)(g_149eddf90 + v4);
    sub_1406e15d0(g_149eddf08 + v4);
    v6 = *(uint32_u *)&g_149e384c8;
    if (*(uint32_u *)&g_149e384d0 - *(uint32_u *)&g_149e384cc < v6) {
        v7 = v6;
        do {
            v8 = v7 - 1;
            v9 = *(uint32_u *)&g_149e384d0;
            for (;;) {
                v10 = *(uint32_u *)(*(uint64_u *)&g_149e384d8 + ((uint64_t)((uint32_t)v9 & v8) << 2));
                if (v10 != (uint32_t)v9) {
                    v11 = *(uint32_u *)&g_149e384d0;
                    if (v10 < (uint32_t)v9) break;
                    v9 = v11;
                } else {
                    v12 = v9 + 1;
                    v13 = *(uint32_u *)&g_149e384d0;
                    v14 = (uint32_t)v9 == v13;
                    *(uint32_u *)&g_149e384d0 = v14 ? v12 : v13;
                    v15 = v14 ? v9 : (uint64_t)v13;
                    if ((uint32_t)v9 == v13) {
                        v16 = (uint32_t)v15 & v8;
                        *(uint16_u *)(*(uint64_u *)&g_149e384e0 + (v16 << 1)) = a1;
                        *(uint32_u *)(*(uint64_u *)&g_149e384d8 + (v16 << 2)) = v12;
                        goto L_b8;
                    }
                    v9 = v15;
                }
            }
            v17 = *(uint32_u *)&g_149e384c8;
            v7 = v17;
        } while (v11 - *(uint32_u *)&g_149e384cc < v7);
    }
L_b8:
    while (v5 != NULL) {
        v18 = (uint16_t)sub_1406e15b0(v5);
        v19 = *(uint64_u *)&g_149e384c0 + ((int64_t)v18 << 2);
        *(uint32_u *)v19 = *(uint32_u *)v19 - 1;
        v20 = (struct s_1406e1420_32 *)v5->f0x88_64;
        sub_1406e15d0(v5);
        v21 = *(uint32_u *)&g_149e384c8;
        if (*(uint32_u *)&g_149e384d0 - *(uint32_u *)&g_149e384cc >= v21) {
            v5 = v20;
            continue;
        }
        v22 = v21;
        do {
            v23 = v22 - 1;
            v24 = *(uint32_u *)&g_149e384d0;
            for (;;) {
                v25 = *(uint32_u *)(*(uint64_u *)&g_149e384d8 + ((uint64_t)((uint32_t)v24 & v23) << 2));
                if (v25 != (uint32_t)v24) {
                    v26 = *(uint32_u *)&g_149e384d0;
                    if (v25 < (uint32_t)v24) break;
                    v24 = v26;
                } else {
                    v27 = v24 + 1;
                    v28 = *(uint32_u *)&g_149e384d0;
                    v29 = (uint32_t)v24 == v28;
                    *(uint32_u *)&g_149e384d0 = v29 ? v27 : v28;
                    v30 = v29 ? v24 : (uint64_t)v28;
                    if ((uint32_t)v24 == v28) {
                        v31 = (uint32_t)v30 & v23;
                        *(uint16_u *)(*(uint64_u *)&g_149e384e0 + (v31 << 1)) = v18;
                        *(uint32_u *)(*(uint64_u *)&g_149e384d8 + (v31 << 2)) = v27;
                        v5 = v20;
                        goto L_b8;
                    }
                    v24 = v30;
                }
            }
            v32 = *(uint32_u *)&g_149e384c8;
            v22 = v32;
        } while (v26 - *(uint32_u *)&g_149e384cc < v22);
        v5 = v20;
    }
    return;
}

int32_t sub_1406e15b0(uint32_t a1)
{
    return ((a1 + 0xb61220f8) >> 4) * 0xffff8e39;
}

void sub_1406e15d0(struct s_1406e15d0_0 *a1)
{
    a1->f0x80_32 = 0;
    if (a1->f0x88_64 != 0) {
        a1->f0x88_64 = 0;
    }
    return;
}
