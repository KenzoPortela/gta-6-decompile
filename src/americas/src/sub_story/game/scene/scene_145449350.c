#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145449350.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"

void sub_145449350(struct s_145449350_0 *a1, uint16_t a2)
{
    uint64_t v1, v3, v4, v9, v10, v16, v17, v21, v22, v26, v27, v28;
    uint32_t v2, v5, v6, v7, v8, v12, v14, v15, v19, v20, v23, v24, v25, v29, v30, v31;
    void *v11, *v13, *v18;

    v1 = VCALL(a1, 10)(a1);
    v2 = a1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = 0;
        do {
            if (*(uint16_u *)((void *)a1 + (v4 << 1) + 16) == a2) {
                return;
            }
            v4 = v4 + 1;
        } while (v2 != v4);
        v3 = v2;
    }
    a1->f0xc_32 = v2 + 1;
    *(uint16_u *)((void *)a1 + (v3 << 1) + 16) = a2;
    if ((uint32_t)v1 == -1) {
        return;
    }
    v5 = a1->f0x1018_32;
    if (v5 == 0) {
        return;
    }
    v6 = (((uint32_t)v1 >> 16) ^ (uint32_t)v1) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = v5 - 1;
    v10 = ((v7 >> 16) ^ v7) & v8;
    v9 = (uint64_t)a1 + 4128;
    v11 = (void *)a1 + (v10 << 3) + 4128;
    v12 = *(uint32_u *)v11;
    if (__builtin_expect(!!(((v12 == (uint32_t)v1) | (v12 == -1)) == 0), 0)) {
        v13 = (void *)a1 + 4136;
        do {
            v10 = (uint32_t)(((uint64_t)v13 + (v10 << 3) - v9) >> 3) & v8;
            v11 = (void *)(v9 + (v10 << 3));
            v14 = *(uint32_u *)v11;
        } while (((v14 != -1) & (v14 != (uint32_t)v1)) != 0);
        if (v14 == -1) {
            return;
        }
        v15 = v8;
    } else {
        if (__builtin_expect(!!(v12 == -1), 1)) {
            return;
        }
        v15 = v8;
    }
    v16 = v15 & (uint32_t)(((uint64_t)v11 - v9 + 8) >> 3);
    v17 = v16 << 3;
    v18 = (void *)(v9 + v17);
    v19 = *(uint32_u *)v18;
    if (__builtin_expect(!!(v19 != -1), 0)) {
        v20 = v19;
        v21 = v5;
        for (;;) {
            v22 = (uint32_t)v21;
            v23 = ((v20 >> 16) ^ v20) * 0x85ebca6b;
            v24 = ((v23 >> 13) ^ v23) * 0xc2b2ae35;
            v25 = v21 - 1;
            v26 = ((v24 >> 16) ^ v24) & v25;
            v27 = v26 << 3;
            v28 = v9 + v27;
            if ((uint32_t)(((uint64_t)v11 + (((uint64_t)v11 < v28 ? v22 : 0) << 3) - v28) >> 3) < (uint32_t)((v16 < v26 ? (uint64_t)v18 + (v22 << 3) - v28 : v17 - v27) >> 3)) {
                *(uint64_u *)v11 = *(uint64_u *)v18;
                v29 = a1->f0x1018_32;
                v30 = v29 - 1;
                v21 = v29;
                v11 = v18;
            } else {
                v30 = v25;
            }
            v16 = (uint32_t)(((uint64_t)v18 - v9 + 8) >> 3) & v30;
            v17 = v16 << 3;
            v18 = (void *)(v9 + v17);
            v31 = *(uint32_u *)v18;
            if (v31 == -1) break;
            v20 = v31;
        }
    }
    *(uint32_u *)v11 = 0xffffffff;
    a1->f0x101c_32 = a1->f0x101c_32 - 1;
    return;
}
