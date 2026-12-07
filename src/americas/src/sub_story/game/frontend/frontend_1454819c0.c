#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1454819c0.h"

void sub_1454819c0(uint32_t a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v4, *v7, *v10, *v12;
    uint64_t v3, v5, v6, v8, v9, v11, v13;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = a1;
    if (a1 == 0) {
        v4 = a2;
    } else {
        v5 = v3;
        v4 = a2;
        do {
            v6 = v5 >> 1;
            v7 = v4 + (v6 << 3);
            v8 = *(uint64_u *)v7;
            v5 = v8 >= a3 ? v6 : ~v6 + v5;
            v4 = (void *)(v8 < a3 ? (uint64_t)v7 + 8 : (uint64_t)v4);
        } while ((int64_t)v5 > 0);
    }
    v9 = (int64_t)((uint64_t)a2 + (v3 << 3) - (uint64_t)v4) >> 3;
    if ((int64_t)v9 < 1) {
        v10 = v4;
    } else {
        v10 = v4;
        do {
            v11 = v9 >> 1;
            v12 = v10 + (v11 << 3);
            v13 = *(uint64_u *)v12;
            v9 = v13 >= a4 ? v11 : ~v11 + v9;
            v10 = (void *)(v13 < a4 ? (uint64_t)v12 + 8 : (uint64_t)v10);
        } while ((int64_t)v9 > 0);
    }
    *(uint64_u *)v1 = (int64_t)((uint64_t)v4 - (uint64_t)a2) >> 3;
    *(uint64_u *)v2 = (int64_t)((uint64_t)v10 - (uint64_t)a2) >> 3;
    return;
}
