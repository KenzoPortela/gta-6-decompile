#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402a34e0.h"
#include "unsorted/14516e120.h"

void sub_1402a34e0(void)
{
    uint32_t v1, v4, v7, v10, v13;
    void *v2, *v5, *v8, *v11, *v14;
    uint64_t v3, v6, v9, v12, v15;

    v1 = *(uint32_u *)&g_14765b1a4;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14765b1a8;
        v3 = 0;
        do {
            sub_14516e120(*(uint64_u *)(v2 + v3), 0);
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    *(uint32_u *)&g_14765b1a4 = 0;
    v4 = *(uint32_u *)&g_14765b1b4;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_14765b1b8;
        v6 = 0;
        do {
            sub_14516e120(*(uint64_u *)(v5 + v6), 1);
            v6 = v6 + 8;
        } while ((uint64_t)v4 << 3 != v6);
    }
    *(uint32_u *)&g_14765b1b4 = 0;
    v7 = *(uint32_u *)&g_14765b1c4;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_14765b1c8;
        v9 = 0;
        do {
            sub_14516e120(*(uint64_u *)(v8 + v9), 2);
            v9 = v9 + 8;
        } while ((uint64_t)v7 << 3 != v9);
    }
    *(uint32_u *)&g_14765b1c4 = 0;
    v10 = *(uint32_u *)&g_14765b1d4;
    if (v10 != 0) {
        v11 = *(ptr_u *)&g_14765b1d8;
        v12 = 0;
        do {
            sub_14516e120(*(uint64_u *)(v11 + v12), 3);
            v12 = v12 + 8;
        } while ((uint64_t)v10 << 3 != v12);
    }
    *(uint32_u *)&g_14765b1d4 = 0;
    v13 = *(uint32_u *)&g_14765b1e4;
    if (v13 != 0) {
        v14 = *(ptr_u *)&g_14765b1e8;
        v15 = 0;
        do {
            sub_14516e120(*(uint64_u *)(v14 + v15), 0);
            v15 = v15 + 8;
        } while ((uint64_t)v13 << 3 != v15);
    }
    *(uint32_u *)&g_14765b1e4 = 0;
    return;
}
