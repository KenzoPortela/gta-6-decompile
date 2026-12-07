#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e610b0.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"

void *sub_142e610b0(struct s_142e610b0_0 *a1, uint64_t a2)
{
    struct s_142e610b0_32 *v1;
    uint16_t v2;
    void *v3, *v7, *v10, *v12, *v15;
    uint64_t v4, v5, v6, v9, v11, v14;
    int64_t v8, v13;

    v1 = (struct s_142e610b0_32 *)a1->f0x40_64;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x10_16;
    if (v1->f0x0_8 == 0) {
        if (v2 == 0) {
            return NULL;
        }
        v3 = (void *)v1->f0x8_64;
        v4 = (uint64_t)((uint32_t)v2 << 4) * 3;
        v5 = 0;
        while (*(uint64_u *)(v3 + v5) != a2) {
            v5 = v5 + 48;
            if (v4 == v5) {
                return NULL;
            }
        }
    } else {
        if (v2 == 0) {
            return NULL;
        }
        v3 = (void *)v1->f0x8_64;
        v6 = v2;
        v7 = v3;
        v8 = v2;
        do {
            v9 = v6 >> 1;
            v10 = v7 + ((v9 + (v6 & 0xfffffffffffffffe)) << 4);
            if (*(uint64_u *)v10 >= a2) {
                v6 = v9;
            } else {
                v6 = ~v9 + v8;
                v7 = v10 + 48;
            }
            v8 = v6;
        } while (v8 > 0);
        if ((uint64_t)v7 == ((uint32_t)((uint64_t)v2 * 3) << 4) + (uint64_t)v3 || *(uint64_u *)v7 != a2) {
            return NULL;
        }
    }
    if (v2 == 0) {
        return NULL;
    }
    v11 = v2;
    v12 = v3;
    v13 = v2;
    do {
        v14 = v11 >> 1;
        v15 = v12 + ((v14 + (v11 & 0xfffffffffffffffe)) << 4);
        if (*(uint64_u *)v15 >= a2) {
            v11 = v14;
        } else {
            v11 = ~v14 + v13;
            v12 = v15 + 48;
        }
        v13 = v11;
    } while (v13 > 0);
    if (__builtin_expect(!!((uint64_t)v12 != (uint64_t)v3 + ((uint32_t)((uint64_t)v2 * 3) << 4) && *(uint64_u *)v12 == a2), 0)) {
        return v12 + 16;
    }
    return NULL;
}
