#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a34e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14516e120.h"

void sub_1402a34e0(void)
{
    uint32_t v1, v5, v9, v13, v17;
    void *v2, *v6, *v10, *v14, *v18;
    uint64_t v3, v4, v7, v8, v11, v12, v15, v16, v19, v20;

    v1 = *(uint32_u *)&g_14765b1a4;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14765b1a8;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            sub_14516e120(*(uint64_u *)(v2 + v4), 0);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_14765b1a4 = 0;
    v5 = *(uint32_u *)&g_14765b1b4;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_14765b1b8;
        v7 = (uint64_t)v5 << 3;
        v8 = 0;
        do {
            sub_14516e120(*(uint64_u *)(v6 + v8), 1);
            v8 = v8 + 8;
        } while (v7 != v8);
    }
    *(uint32_u *)&g_14765b1b4 = 0;
    v9 = *(uint32_u *)&g_14765b1c4;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_14765b1c8;
        v11 = (uint64_t)v9 << 3;
        v12 = 0;
        do {
            sub_14516e120(*(uint64_u *)(v10 + v12), 2);
            v12 = v12 + 8;
        } while (v11 != v12);
    }
    *(uint32_u *)&g_14765b1c4 = 0;
    v13 = *(uint32_u *)&g_14765b1d4;
    if (v13 != 0) {
        v14 = *(ptr_u *)&g_14765b1d8;
        v15 = (uint64_t)v13 << 3;
        v16 = 0;
        do {
            sub_14516e120(*(uint64_u *)(v14 + v16), 3);
            v16 = v16 + 8;
        } while (v15 != v16);
    }
    *(uint32_u *)&g_14765b1d4 = 0;
    v17 = *(uint32_u *)&g_14765b1e4;
    if (v17 != 0) {
        v18 = *(ptr_u *)&g_14765b1e8;
        v19 = (uint64_t)v17 << 3;
        v20 = 0;
        do {
            sub_14516e120(*(uint64_u *)(v18 + v20), 0);
            v20 = v20 + 8;
        } while (v19 != v20);
    }
    *(uint32_u *)&g_14765b1e4 = 0;
    return;
}
