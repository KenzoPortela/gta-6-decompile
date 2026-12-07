#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140113f50.h"

void *sub_140113f50(struct s_140113f50_0 *a1, int32_t a2, uint32_t a3)
{
    uint16_t v1, v8, v15;
    struct s_140113f50_32 *v2, *v4;
    uint64_t v3, v6, v10, v11, v12, v17, v18;
    int64_t v5;
    void *v7, *v9, *v13, *v16, *v19;
    int32_t v14, v20;

    v1 = a1->f0x20_16;
    if (v1 != 0) {
        v2 = (struct s_140113f50_32 *)a1->f0x18_64;
        v3 = v1;
        v4 = v2;
        v5 = v1;
        do {
            v6 = v3 >> 1;
            v7 = (void *)v4 + ((v6 + (v3 & 0xfffffffffffffffe)) << 4);
            if (*(uint32_u *)v7 >= a3) {
                v3 = v6;
            } else {
                v3 = ~v6 + v5;
                v4 = v7 + 48;
            }
            v5 = v3;
        } while (v5 > 0);
        if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)((uint64_t)v1 * 3) << 4) && v4->f0x0_32 == a3) {
            v8 = v4->f0x20_16;
            if (v8 == 0) {
                return NULL;
            }
            v9 = (void *)v4->f0x18_64;
            v10 = v8;
            v11 = (uint64_t)v9;
            do {
                v12 = v10 >> 1;
                v13 = (void *)(v11 + (v12 << 6));
                v14 = *(uint32_u *)v13;
                v10 = v14 >= a2 ? v12 : ~v12 + v10;
                v11 = v14 < a2 ? (uint64_t)v13 + 64 : v11;
            } while ((int64_t)v10 > 0);
            if (v11 == (uint64_t)v9 + ((uint32_t)v8 << 6)) {
                return NULL;
            }
            if (*(uint32_u *)v11 != (uint32_t)a2) {
                return NULL;
            }
            return (void *)(v11 + 8);
        }
    }
    v15 = a1->f0x40_16;
    if (v15 == 0) {
        return NULL;
    }
    v16 = (void *)a1->f0x38_64;
    v17 = v15;
    v11 = (uint64_t)v16;
    do {
        v18 = v17 >> 1;
        v19 = (void *)(v11 + (v18 << 6));
        v20 = *(uint32_u *)v19;
        v17 = v20 >= a2 ? v18 : ~v18 + v17;
        v11 = v20 < a2 ? (uint64_t)v19 + 64 : v11;
    } while ((int64_t)v17 > 0);
    if (v11 == (uint64_t)v16 + ((uint32_t)v15 << 6)) {
        return NULL;
    }
    if (*(uint32_u *)v11 != (uint32_t)a2) {
        return NULL;
    }
    return (void *)(v11 + 8);
}
