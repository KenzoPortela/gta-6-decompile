#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e61570.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"

void *sub_142e61570(struct s_142e61570_0 *a1, uint64_t a2)
{
    uint16_t v1;
    void *v2, *v6, *v9, *v11, *v14;
    uint64_t v3, v4, v5, v8, v10, v13;
    int64_t v7, v12;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x10_16;
    if (a1->f0x0_8 == 0) {
        if (v1 == 0) {
            return NULL;
        }
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)((uint32_t)v1 << 4) * 3;
        v4 = 0;
        while (*(uint64_u *)(v2 + v4) != a2) {
            v4 = v4 + 48;
            if (v3 == v4) {
                return NULL;
            }
        }
    } else {
        if (v1 == 0) {
            return NULL;
        }
        v2 = (void *)a1->f0x8_64;
        v5 = v1;
        v6 = v2;
        v7 = v1;
        do {
            v8 = v5 >> 1;
            v9 = v6 + ((v8 + (v5 & 0xfffffffffffffffe)) << 4);
            if (*(uint64_u *)v9 >= a2) {
                v5 = v8;
            } else {
                v5 = ~v8 + v7;
                v6 = v9 + 48;
            }
            v7 = v5;
        } while (v7 > 0);
        if ((uint64_t)v6 == ((uint32_t)((uint64_t)v1 * 3) << 4) + (uint64_t)v2 || *(uint64_u *)v6 != a2) {
            return NULL;
        }
    }
    if (v1 == 0) {
        return NULL;
    }
    v10 = v1;
    v11 = v2;
    v12 = v1;
    do {
        v13 = v10 >> 1;
        v14 = v11 + ((v13 + (v10 & 0xfffffffffffffffe)) << 4);
        if (*(uint64_u *)v14 >= a2) {
            v10 = v13;
        } else {
            v10 = ~v13 + v12;
            v11 = v14 + 48;
        }
        v12 = v10;
    } while (v12 > 0);
    if (__builtin_expect(!!((uint64_t)v11 != (uint64_t)v2 + ((uint32_t)((uint64_t)v1 * 3) << 4) && *(uint64_u *)v11 == a2), 0)) {
        return v11 + 16;
    }
    return NULL;
}
