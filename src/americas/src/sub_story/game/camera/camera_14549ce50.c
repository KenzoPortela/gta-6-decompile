#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14549ce50.h"

void *sub_14549ce50(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    bool v1;
    uint64_t v2, v3, v4, v9, v11, v16;
    uint32_t v5, v6, v7, v8;
    void *v10, *v12, *v13, *v14, *v15;

    v1 = a4 == NULL;
    if (!v1) {
        *(uint32_u *)a4 = 0;
    }
    if (a3 == 0) {
        return NULL;
    }
    v2 = a3;
    v3 = 0;
    v4 = v2;
    for (;;) {
        if ((uint32_t)v3 >= (uint32_t)v4) {
            v5 = v3;
            break;
        }
        v6 = (uint32_t)(v3 + v4) >> 1;
        v7 = *(uint32_u *)(a2 + (uint64_t)v6 * 20) >> 6;
        if (v7 < a1) {
            v8 = v6 + 1;
        } else {
            v8 = v3;
            v4 = v6;
        }
        if (v7 == a1) {
            v5 = v6;
            break;
        }
        v3 = v8;
    }
    if (__builtin_expect(!!(v5 == a3), 0)) {
        return NULL;
    }
    v9 = v5;
    v10 = a2 + v9 * 20;
    if (__builtin_expect(!!(*(uint32_u *)v10 >> 6 != a1), 0)) {
        return NULL;
    }
    v11 = -((v9 << 2) + (v9 << 4));
    v12 = v10 + 20;
    for (;;) {
        if (v11 == 0) {
            v13 = a2;
            break;
        }
        v13 = v12 - 20;
        if (__builtin_expect(!!(*(uint32_u *)(v12 - 40) >> 6 == a1), 1)) {
            v11 = v11 + 20;
            v12 = v13;
        } else {
            break;
        }
    }
    if (v1) {
        return v13;
    }
    v14 = a2 + v2 * 20;
    v15 = v13 + 20;
    for (v16 = 1; v15 != v14 && *(uint32_u *)v15 >> 6 == a1; v16 = (uint32_t)v16 + 1, v15 = (uint64_t)v13 + v16 * 20) {
    }
    *(uint32_u *)a4 = v16;
    return v13;
}
