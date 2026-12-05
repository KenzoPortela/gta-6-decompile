#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e52910.h"
#include "unsorted/140094900.h"
#include "unsorted/140c8f730.h"
#include "unsorted/140f480d0.h"

int8_t sub_140e52910(void)
{
    sub_140e52920();
    return 1;
}

void sub_140e52920(void)
{
    int32_t v1, v4, v12, v14, v21, v23;
    uint32_t v2, v3, v11, v13, v20, v22;
    uint64_t v5, v6, v7, v9, v10, v18, v27;
    int64_t v8, v16, v17, v25, v26;
    struct s_140e52920_34 *v15;
    struct s_140e52920_35 *v19;
    struct s_140e52920_32 *v24;
    struct s_140e52920_33 *v28;

    v1 = *(uint32_u *)&g_1491aca14;
    v2 = *(uint32_u *)&g_1491aca18 & 0x7fffffff;
    v3 = v2 < 128 ? v2 : 128;
    v4 = v1 > 127 ? 128 : v1;
    if (v2 != 0) {
        v5 = 0;
        do {
            v6 = v5 << 3;
            v7 = v6 + (uint64_t)g_1491aca1c;
            *(uint64_u *)v7 = 0;
            if ((int64_t)(v3 + v5) < v4) {
                *(uint64_u *)v7 = *(uint64_u *)(g_1491aca1c + ((uint64_t)v3 << 3) + v6);
            }
            v5 = v5 + 1;
        } while (v3 != v5);
        if (v4 > (int32_t)v3) {
            v8 = v3 << 1;
            v9 = v3;
            while (v8 < v4) {
                v10 = (v8 << 3) + (uint64_t)g_1491aca1c;
                *(uint64_u *)(g_1491aca1c + (v9 << 3)) = *(uint64_u *)v10;
                *(uint64_u *)v10 = 0;
                v9 = v9 + 1;
                if ((uint32_t)v4 == v9) break;
                v8 = v8 + 1;
            }
        }
    }
    v11 = *(uint32_u *)&g_1491886c8 & 0x7fffffff;
    v12 = *(uint32_u *)&g_1491886c4;
    *(uint32_u *)&g_1491aca14 = v4 - v3;
    *(uint32_u *)&g_1491aca18 = 0x80000000;
    v13 = v11 < 128 ? v11 : 128;
    v14 = v12 < 128 ? v12 : 128;
    if (v11 != 0) {
        v15 = (struct s_140e52920_34 *)g_1491886cc;
        v16 = v13;
        v17 = v13;
        do {
            sub_140f480d0(v15, 0, 0);
            if (v16 < v14) {
                v15->f0x0_64 = *(uint64_u *)((void *)v15 + ((uint64_t)v13 << 3));
            }
            v15 = (void *)v15 + 8;
            v16 = v16 + 1;
            v17 = v17 - 1;
        } while (v17 != 0);
        if (v14 > (int32_t)v13) {
            v18 = 0;
            v19 = (void *)g_1491886cc + ((uint64_t)v13 << 4);
            while ((int64_t)((v13 << 1) + v18) < v14) {
                *(uint64_u *)(g_1491886cc + ((uint64_t)v13 << 3) + (v18 << 3)) = v19->f0x0_64;
                sub_140f480d0(v19, 0, 0);
                v18 = v18 + 1;
                if ((uint32_t)v14 - (uint64_t)v13 == v18) break;
                v19 = (void *)v19 + 8;
            }
        }
    }
    v20 = *(uint32_u *)&g_147bba4d8 & 0x7fffffff;
    v21 = *(uint32_u *)&g_147bba4d4;
    *(uint32_u *)&g_1491886c4 = v14 - v13;
    *(uint32_u *)&g_1491886c8 = 0x80000000;
    v22 = v20 < 128 ? v20 : 128;
    v23 = v21 < 128 ? v21 : 128;
    if (v20 != 0) {
        v24 = (struct s_140e52920_32 *)g_147bba4dc;
        v25 = v22;
        v26 = v22;
        do {
            sub_140f480d0(v24, 0, 0);
            if (v25 < v23) {
                v24->f0x0_64 = *(uint64_u *)((void *)v24 + ((uint64_t)v22 << 3));
            }
            v24 = (void *)v24 + 8;
            v25 = v25 + 1;
            v26 = v26 - 1;
        } while (v26 != 0);
        if (v23 > (int32_t)v22) {
            v27 = 0;
            v28 = (void *)g_147bba4dc + ((uint64_t)v22 << 4);
            for (;;) {
                if ((int64_t)((v22 << 1) + v27) >= v23) break;
                *(uint64_u *)(g_147bba4dc + ((uint64_t)v22 << 3) + (v27 << 3)) = v28->f0x0_64;
                sub_140f480d0(v28, 0, 0);
                v27 = v27 + 1;
                if ((uint32_t)v23 - (uint64_t)v22 == v27) break;
                v28 = (void *)v28 + 8;
            }
        }
    }
    *(uint32_u *)&g_147bba4d4 = v23 - v22;
    *(uint32_u *)&g_147bba4d8 = 0x80000000;
    return;
}
