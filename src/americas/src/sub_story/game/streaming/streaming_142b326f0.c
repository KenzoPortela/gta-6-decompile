#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b326f0.h"
#include "americas/src/sub_story/game/peds/peds_140997150.h"

void *sub_142b326f0(struct s_142b326f0_0 *a1, int32_t a2, uint32_t a3)
{
    uint16_t v1, v8;
    struct s_142b326f0_32 *v2, *v4;
    uint64_t v3, v5, v10, v11, v12;
    void *v6, *v9, *v13;
    int32_t v7;
    uint32_t v14;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x48_16;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (struct s_142b326f0_32 *)a1->f0x40_64;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 5);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a2 ? v5 : ~v5 + v3;
        v4 = (struct s_142b326f0_32 *)(v7 < a2 ? (uint64_t)v6 + 32 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + ((uint32_t)v1 << 5) || v4->f0x0_32 != (uint32_t)a2) {
        return NULL;
    }
    v8 = v4->f0x18_16;
    if (v8 == 0) {
        return NULL;
    }
    v9 = (void *)v4->f0x10_64;
    v10 = v8;
    v11 = (uint64_t)v9;
    do {
        v12 = v10 >> 1;
        v13 = (void *)(v11 + ((v12 + (v10 & 0xfffffffffffffffe)) << 3));
        v14 = *(uint32_u *)v13;
        v10 = v14 >= a3 ? v12 : ~v12 + v10;
        v11 = v14 < a3 ? (uint64_t)v13 + 24 : v11;
    } while ((int64_t)v10 > 0);
    if (__builtin_expect(!!(v11 != (uint64_t)v9 + (uint64_t)v8 * 24 && *(uint32_u *)v11 == a3), 0)) {
        return (void *)(v11 + 8);
    }
    return NULL;
}
