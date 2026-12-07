#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145ed01d0.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"

void *sub_145ed01d0(uint64_t a1)
{
    struct s_145ed01d0_32 *v1;
    uint16_t v2, v10;
    void *v3, *v7, *v14;
    uint64_t v4, v5, v6, v9, v12, v13;
    uint32_t v8, v11, v15;

    v1 = *(ptr_u *)&g_149e40a68;
    if (__builtin_expect(!!((uint32_t)a1 != 0), 0)) {
        v2 = v1->f0x118_16;
        if (v2 == 0) {
            return NULL;
        }
        v3 = (void *)v1->f0x110_64;
        v4 = v2;
        v5 = (uint64_t)v3;
        for (;;) {
            v6 = v4 >> 1;
            v7 = (void *)(v5 + ((v6 + (v4 & 0xfffffffffffffffe)) << 3));
            v8 = *(uint32_u *)v7;
            v4 = v8 >= (uint32_t)a1 ? v6 : ~v6 + v4;
            v5 = v8 < (uint32_t)a1 ? (uint64_t)v7 + 24 : v5;
            if ((int64_t)v4 > 0) continue;
            v9 = v2;
            if (v5 == (uint64_t)v3 + v9 * 24 || *(uint32_u *)v5 != (uint32_t)a1) {
                return NULL;
            }
            return (void *)(v5 + 8);
        }
    }
    v10 = v1->f0x118_16;
    if (v10 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x110_64;
    v11 = v1->f0x100_32;
    v12 = v10;
    v5 = (uint64_t)v3;
    do {
        v13 = v12 >> 1;
        v14 = (void *)(v5 + ((v13 + (v12 & 0xfffffffffffffffe)) << 3));
        v15 = *(uint32_u *)v14;
        v12 = v15 >= v11 ? v13 : ~v13 + v12;
        v5 = v15 < v11 ? (uint64_t)v14 + 24 : v5;
    } while ((int64_t)v12 > 0);
    v9 = v10;
    a1 = v11;
    if (v5 == (uint64_t)v3 + v9 * 24 || *(uint32_u *)v5 != (uint32_t)a1) {
        return NULL;
    }
    return (void *)(v5 + 8);
}
